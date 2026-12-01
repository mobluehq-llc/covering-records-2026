# New upper bounds for three covering designs

A (v,k,t) covering design is a list of k-element blocks drawn from the points 1 to v, such that every t-element set of points lies inside at least one block. C(v,k,t) is the smallest number of blocks that can do this. This record gives three designs with fewer blocks than the best previously listed.

| Design | Previous best | This record |
|---|---|---|
| C(26,8,3) | 64 | **63** |
| C(41,7,2) | 43 | **42** |
| C(89,22,6) | 36,706 | **36,693** |

"Previous best" is the size listed on the Covering Repository (coveringrepository.com) on 1 December 2026.

## How they were found

The first two were found by computer search (local search over sets of blocks).

The third is Wynand van Staden's product construction for C(89,22,6) (github.com/WynandVStaden/covering-design-records), with our 42-block C(41,7,2) in place of the 43-block one. The construction is his; we only swapped in one ingredient. Every other ingredient comes from Dan Gordon's La Jolla Covering Repository archive (doi:10.5281/zenodo.19735294, CC-BY-4.0). Using van Staden's smaller 338-block C(48,19,5) in place of the archive's 355-block one would reduce the total further, to 36,455.

## Check it yourself

Each file in `designs/` has one block per line. `verify.c` checks every t-element set and reports PASS only if all are covered:

    cc -O2 -o verify verify.c
    ./verify 26 8 3 designs/C_26_8_3_63.txt
    ./verify 41 7 2 designs/C_41_7_2_42.txt
    ./verify 89 22 6 designs/C_89_22_6_36693.txt

The last one checks all 581,106,988 six-point sets and takes about a minute. The first two designs were also checked by two other, independently written programs.

## Author and licence

Adam Faust, MOBLUEHQ, Inc., an independent researcher without formal training in combinatorics. Corrections are welcome.

Licence: CC-BY-4.0.
