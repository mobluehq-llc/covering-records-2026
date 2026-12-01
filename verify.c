/* Exhaustive check that a file of blocks is a (v,k,t) covering design.
 *
 * usage:  cc -O2 -o verify verify.c && ./verify v k t designs/C_v_k_t_n.txt
 *
 * The file holds one block per line: k distinct integers in 1..v, separated by spaces.
 * The program checks every line, then enumerates EVERY t-subset of {1..v} and confirms
 * that some block contains it. It keeps, for each prefix of the subset, the list of blocks
 * containing that prefix, so each t-subset costs only a short scan.
 * It prints PASS and exits 0 only if all t-subsets are covered; otherwise it prints the
 * first uncovered t-subset and exits 1.
 */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define MAXV 128
#define MAXT 16

static int v, k, t, nb;
static uint8_t *inc;          /* inc[b*(v+1)+p] = 1 if point p is in block b */
static int *lists[MAXT + 1];  /* lists[d] = blocks containing the first d chosen points */
static int lens[MAXT + 1];
static int chosen[MAXT];
static unsigned long long checked = 0;

static void fail(const char *msg) { fprintf(stderr, "FAIL: %s\n", msg); exit(1); }

static void rec(int depth, int start) {
    if (depth == t) { checked++; return; }
    for (int p = start; p <= v - (t - depth) + 1; p++) {
        int *src = lists[depth], *dst = lists[depth + 1], n = 0;
        for (int i = 0; i < lens[depth]; i++)
            if (inc[(size_t)src[i] * (v + 1) + p]) dst[n++] = src[i];
        if (n == 0) {
            chosen[depth] = p;
            printf("UNCOVERED t-subset:");
            for (int i = 0; i <= depth; i++) printf(" %d", chosen[i]);
            printf(" (and any completion)\n");
            exit(1);
        }
        lens[depth + 1] = n;
        chosen[depth] = p;
        rec(depth + 1, p + 1);
    }
}

int main(int argc, char **argv) {
    if (argc != 5) fail("usage: verify v k t file");
    v = atoi(argv[1]); k = atoi(argv[2]); t = atoi(argv[3]);
    if (v < 1 || v >= MAXV || k < 1 || k > v || t < 1 || t > k || t > MAXT) fail("bad v k t");
    FILE *f = fopen(argv[4], "r");
    if (!f) fail("cannot open file");
    int cap = 1024, x, cnt = 0;
    inc = calloc((size_t)cap * (v + 1), 1);
    nb = 0;
    while (fscanf(f, "%d", &x) == 1) {
        if (x < 1 || x > v) fail("point out of range");
        if (nb == cap) {
            inc = realloc(inc, (size_t)cap * 2 * (v + 1));
            for (size_t i = (size_t)cap * (v + 1); i < (size_t)cap * 2 * (v + 1); i++) inc[i] = 0;
            cap *= 2;
        }
        if (inc[(size_t)nb * (v + 1) + x]) fail("repeated point in a block");
        inc[(size_t)nb * (v + 1) + x] = 1;
        if (++cnt == k) { cnt = 0; nb++; }
    }
    if (cnt != 0) fail("number of entries is not a multiple of k");
    fclose(f);
    for (int d = 0; d <= t; d++) lists[d] = malloc(sizeof(int) * (size_t)nb);
    for (int b = 0; b < nb; b++) lists[0][b] = b;
    lens[0] = nb;
    rec(0, 1);
    printf("PASS C(%d,%d,%d) <= %d: all %llu %d-subsets covered\n", v, k, t, nb, checked, t);
    return 0;
}
