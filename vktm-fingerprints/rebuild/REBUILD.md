# Rebuilding and checking the 28 (v,k,t,m) designs

Each of the 28 designs in `../FINGERPRINTS.md` is built from smaller listed designs by four textbook constructions. Checking every m-set of the finished designs is out of reach: each has between about 6.5 × 10^12 and 1.4 × 10^16 m-sets. Instead, each design is proved by construction from fully checked parts:

1. every source design is checked in full (every m-set) with `vktmchk.c`;
2. `rebuild_vktm.py` builds each of the 28 from the sources with the constructions below;
3. the SHA-256 of each rebuilt file equals the fingerprint published in version 1.15.

On 23 December 2026 (UTC) all ten sources passed step 1, and all 28 rebuilt files matched their fingerprints in step 3.

## The four constructions

A (v,k,t,m) design is a list of k-point blocks from v points such that every m-set of points meets some block in at least t points.

1. **Point split.** From a (v,k−1,t−1,m−1) design A and a (v,k,t,m) design B on the same points, add point v+1 to every block of A and keep the blocks of B. This gives a (v+1,k,t,m) design. An m-set without the new point is covered by B. An m-set with it has m−1 other points, which some block of A meets in t−1 points; with the new point that block meets the m-set in t.
2. **Union on separate points.** A (v1,k,t,m1) design and a (v2,k,t,m2) design on disjoint point sets give a (v1+v2,k,t,m1+m2−1) design: an (m1+m2−1)-set has at least m1 points in the first part or at least m2 in the second. For three parts it is applied twice.
3. **Complement.** Replacing each block of a (v,k,t,m) design by its complement gives a (v, v−k, v−k−m+t, v−m) design. If a block B meets an m-set M in at least t points, their complements share v − |B ∪ M| ≥ v − k − m + t points, and every (v−m)-set is the complement of an m-set. Here (26,15,14,19) gives (26,11,6,7).
4. **All quadruples** of n points form an (n,4,4,4) design.

## Sources

Nine sources are Covering Repository designs by other authors. Their block lists are not included: download them from the Repository by the id given. Before use, write each block on one line with single spaces and no leading zeros, keeping the order of the downloaded file. The SHA-256 below is of that cleaned file. The tenth source is ours and is included in `sources/`.

| Source | Blocks | Repository id | Author(s) as listed | SHA-256 of the cleaned file |
|---|---|---|---|---|
| (24,8,7,8) | 10,260 | 26972 | RosarioMarino et al. | `c0f973fafa620505e20982a84b807b8e610d45cf4c74d9723850a4dc1244796e` |
| (24,9,8,9) | 17,533 | 257492 | BigMax and Sphgf | `c7ec1e74172e34cdd570559738d8b8b1467c4d026d91d650850167a9f59d8fe0` |
| (25,8,7,8) | 15,037 | 26973 | RosarioMarino et al. | `7a74d1db463eaf7ed4f15ab140b4670967e6de3c3ab0f68f79a5165ce4304f4f` |
| (26,8,7,8) | 21,355 | 66240 | RenzoDB | `ea337e1ca9489d2a3c6d35320335de4b91930b58d76394bc0597227ba0137596` |
| (25,10,9,10) | 41,115 | 256662 | Luciano R. and Weber Azevedo | `77429b2806d21bac7f60ec5beaabccf8d1ef383fd54a54cf7d8ec436ab2beeaa` |
| (21,11,6,6) | 221 | 173832 | Jan de Heer and Steve Muir | `19c541dc90256d702861ee3dce2118eeec9d903694edfdcc8d59281517f8bf24` |
| (23,11,6,6) | 406 | 224779 | W. van Staden | `4c77e1492d6729d4cc3420dc6cef5d31b46d506f308d5451144ad7df2be89650` |
| (60,4,4,10) | 7,994 | 55044 | Bluskov and Sidorenko | `50b380f37ac871b9ef761cde4e1d5adf1e15dd76ffab556f27a851d6b11417bc` |
| (64,4,4,10) | 10,416 | 55048 | Bluskov and Sidorenko | `a78aa053a5a50862ec626b8811d47d9e18212b071d1dd7cb07692ac710bb5a0b` |
| (26,15,14,19) | 375 | ours | Adam Faust, MOBLUEHQ, Inc. | `f12ce08b31bdf72045820c44d46193005af570e9d8bef780346a0d059c94f9c1` |

## How each design is built

N24 is the (24,9,8,9) source; N25, N26 and N27 are point splits of (v,8,7,8) and N(v). T25 is the (25,10,9,10) source; T26 and T27 are point splits of N(v) and T(v).

| Designs | Built as |
|---|---|
| (49..54, 9, 8, 17) | N24+N25, N25+N25, N25+N26, N26+N26, N26+N27, N27+N27 |
| (51..54, 10, 9, 19) | T25+T26, T26+T26, T26+T27, T27+T27 |
| (70, 11, 6, 17) | (21,11,6,6) + (23,11,6,6) + complement of (26,15,14,19) |
| (72, 11, 6, 17) | (23,11,6,6) + (23,11,6,6) + complement of (26,15,14,19) |
| (72..78, 4, 4, 13) | all quadruples of v−60 points + (60,4,4,10) |
| (79..87, 4, 4, 13) | all quadruples of v−64 points + (64,4,4,10) |

"+" is a union on separate points: the parts follow in the order written, the first on points 1..v1, the next on v1+1 onward. In a point split the blocks with the new point come first. Complements list their points in increasing order. Nothing is sorted. All quadruples are listed in lexicographic order. Each file has one block per line, numbers separated by single spaces, and a newline after every line.

## Running it

    cc -O2 -o vktmchk vktmchk.c
    ./vktmchk 24 9 8 9 17533 sources/24,9,8,9.txt      # repeat for each source
    python3 rebuild_vktm.py sources out                 # sources named like 24,9,8,9.txt
    (cd out && shasum -a 256 -c ../../SHA256SUMS)       # run from this folder

`vktmchk` prints "OK all m-sets covered" only if every m-set meets some block in at least t points. On one core of a shared machine at low priority, the sources took from under a second to about three hours each; (60,4,4,10) and (64,4,4,10) are the slow ones.
