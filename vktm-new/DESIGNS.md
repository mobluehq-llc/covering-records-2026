# Five (v,k,t,m) designs (23 December 2026, UTC)

Each design here has fewer blocks than the size listed on the Covering Repository (coveringrepository.com) when read on 23 December 2026 (UTC). We did not check for smaller designs published elsewhere.

(22,12,8,9) was found with AL, the automated learning software developed by MOBLUEHQ, using stock solvers. The other four are standard constructions. In a sum, the first part is on points 1..v1 and the second on v1+1..v1+v2, in the order written (see `../vktm-fingerprints/rebuild/REBUILD.md`, construction 2).

| (v,k,t,m) | Blocks | Listed 23 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (22,12,8,9) | 374 | 383 | computer search | yes | `cdcd3469c2d46c3f25d6112356febd539bae66d4785780f8aac65e9800919d12` |
| (22,10,9,13) | 374 | 383 | complement of the design above: each block is replaced by the 10 points it leaves out | yes | `ffb8560a92fb2c5b9c82f2cf6f09dfb25f1522014d546583e13da8bc3bb237ed` |
| (46,12,8,18) | 589 | 598 | sum of (22,12,8,9)=374 (ours) + (24,12,8,10)=215 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 232863 | no | `63eb6203fe0d1ab33ec3f4cf36c80daa24dfec273e36952b7a30e63bebc145a1` |
| (51,12,8,19) | 976 | 984 | sum of (22,12,8,9)=374 (ours) + (29,12,8,11)=602 by Evandro De Simone and RenzoDB, Repository id 99011 | no | `40787eed0c9749a15c19d2a84f0bb30be9550705a54c7860cc43437511cf793b` |
| (43,15,9,19) | 84 | 107 | sum of two known designs, (18,15,9,9)=24 + (25,15,9,11)=60; see below | yes | `c8dc29dd2bae3b83eb81e0d4ce2dd305e3682ab8f6f9bcf622569924d7afc3c9` |

**(43,15,9,19).** Neither part is new. (18,15,9,9)=24 takes two Steiner triple systems of order 9 on separate sets of 9 points; each block is the 15 points left out by one triple. It is the complement of (18,3,3,9)=24, which the Covering Repository lists as a "Known design"; (18,15,9,9) itself had no entry there when we read it. (25,15,9,11)=60 takes the unions of three parallel lines of the affine plane of order 5; that size is listed on the Covering Repository under Italian Group and Qlatino (id 39529, 2021). We generated both parts from these constructions; no block list was taken from the Repository.

**Files.** Three block lists are in `designs/`. The two sums that contain another author's blocks are given only as SHA-256 fingerprints; each can be rebuilt from the two parts named. `SHA256SUMS` lists all five.

**Checks.** (22,12,8,9) and (22,10,9,13) were checked in full, all 497,420 m-sets each. For the three sums, every part was checked in full, so each sum is proved by construction. To check the first two again:

    cc -O2 -o vktmchk ../vktm-fingerprints/rebuild/vktmchk.c
    ./vktmchk 22 12 8 9 374 "designs/22,12,08,09=374.txt"
    ./vktmchk 22 10 9 13 374 "designs/22,10,09,13=374.txt"
