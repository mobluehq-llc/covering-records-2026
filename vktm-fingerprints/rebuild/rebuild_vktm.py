# Rebuild of the 28 large (v,k,t,m) designs from their sources, using only
# textbook constructions (point split, union on separate points, complement, all quadruples).
# usage: python3 rebuild_vktm.py <source_dir> <out_dir>  (see REBUILD.md)
# source_dir holds cleaned source files named like 24,9,8,9.txt (blocks 1-based, one per line).
import sys, os, itertools, hashlib

SRC, OUT = sys.argv[1], sys.argv[2]

def load(name):
    with open(os.path.join(SRC, name + '.txt')) as f:
        return [list(map(int, l.split())) for l in f if l.strip()]

def split(a, b, v):          # a: (v,k-1,t-1,m-1), b: (v,k,t,m) -> (v+1,k,t,m); new-point blocks first
    return [x + [v + 1] for x in a] + [list(x) for x in b]

def union(*parts):           # parts: (blocks, v) in order; shifts point labels
    out, off = [], 0
    for bl, v in parts:
        out += [[p + off for p in x] for x in bl]
        off += v
    return out

def complement(bl, v):
    return [[p for p in range(1, v + 1) if p not in set(x)] for x in bl]

def quads(n):
    return [list(c) for c in itertools.combinations(range(1, n + 1), 4)]

N = {24: load('24,9,8,9')}
E = {24: load('24,8,7,8'), 25: load('25,8,7,8'), 26: load('26,8,7,8')}
for v in (24, 25, 26):
    N[v + 1] = split(E[v], N[v], v)
T = {25: load('25,10,9,10')}
for v in (25, 26):
    T[v + 1] = split(N[v], T[v], v)

designs = {}
for a, b in [(24, 25), (25, 25), (25, 26), (26, 26), (26, 27), (27, 27)]:
    designs[(a + b, 9, 8, 17)] = union((N[a], a), (N[b], b))
for a, b in [(25, 26), (26, 26), (26, 27), (27, 27)]:
    designs[(a + b, 10, 9, 19)] = union((T[a], a), (T[b], b))
C = complement(load('26,15,14,19'), 26)          # (26,11,6,7)
designs[(70, 11, 6, 17)] = union((load('21,11,6,6'), 21), (load('23,11,6,6'), 23), (C, 26))
designs[(72, 11, 6, 17)] = union((load('23,11,6,6'), 23), (load('23,11,6,6'), 23), (C, 26))
S60, S64 = load('60,4,4,10'), load('64,4,4,10')
for v in range(72, 79):
    designs[(v, 4, 4, 13)] = union((quads(v - 60), v - 60), (S60, 60))
for v in range(79, 88):
    designs[(v, 4, 4, 13)] = union((quads(v - 64), v - 64), (S64, 64))

os.makedirs(OUT, exist_ok=True)
for key in sorted(designs):
    bl = designs[key]
    v, k = key[0], key[1]
    assert all(len(x) == k and len(set(x)) == k and min(x) >= 1 and max(x) <= v for x in bl), key
    data = ''.join(' '.join(map(str, x)) + '\n' for x in bl).encode()
    name = '%d,%02d,%02d,%02d=%d' % (key + (len(bl),))
    open(os.path.join(OUT, name + '.txt'), 'wb').write(data)
    print(name, hashlib.sha256(data).hexdigest())
