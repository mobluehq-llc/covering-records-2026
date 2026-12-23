# New upper bounds for twenty-one covering designs

A (v,k,t) covering design is a list of k-element blocks drawn from the points 1 to v, such that every t-element set of points lies inside at least one block. C(v,k,t) is the smallest number of blocks that can do this. This record gives twenty-one designs with fewer blocks than the best previously listed.

| Design | Previous best | This record |
|---|---|---|
| C(23,10,4) | 74 | **73** |
| C(24,10,4) | 87 | **86** |
| C(25,8,3) | 57 | **56** |
| C(26,8,3) | 64 | **63** |
| C(33,9,3) | 80 | **79** |
| C(36,15,3) | 26 | **25** |
| C(39,9,2) | 26 | **25** |
| C(41,7,2) | 43 | **42** |
| C(52,10,2) | 36 | **35** |
| C(54,10,2) | 38 | **37** |
| C(56,23,3) | 28 | **27** |
| C(58,10,2) | 43 | **42** |
| C(58,24,3) | 27 | **26** |
| C(63,11,2) | 42 | **41** |
| C(66,11,2) | 48 | **47** |
| C(70,23,3) | 45 | **44** |
| C(73,12,2) | 49 | **48** |
| C(89,22,6) | 36,706 | **36,455** (since superseded, see below) |
| C(97,15,2) | 53 | **52** |
| C(98,15,2) | 53 | **52** |
| C(99,15,2) | 54 | **53** |

"Previous best" is the size listed on the Covering Repository (coveringrepository.com) on 2 December 2026, for C(23,10,4) and C(24,10,4) on 4 December 2026, for C(56,23,3) and C(70,23,3) on 17 December 2026, for C(58,24,3) on 18 December 2026, for C(33,9,3), C(73,12,2), C(97,15,2), C(98,15,2), C(99,15,2), C(25,8,3) and C(54,10,2) on 19 December 2026, and for C(66,11,2) and C(39,9,2) on 20 December 2026.

Versions 1.11 and 1.12 also listed C(33,10,3) <= 65 as a new bound. That was wrong: Zachary R. Bennett had already published a 65-block C(33,10,3), with a Lean proof, on 9 December 2026 (github.com/curiosityz/math-coverings), although the Covering Repository still listed 66. Our design is therefore not a new bound, and it has been removed.

On 20 December 2026 the Covering Repository listed 27,896 blocks for C(89,22,6), so the 36,455-block design here improved on the 2 December listing but is no longer the best known.

## How they were found

All but C(89,22,6) were found by computer search with AL, the automated learning software developed by MOBLUEHQ.

C(89,22,6) comes from Wynand van Staden's product construction (github.com/WynandVStaden/covering-design-records, doi:10.20944/preprints202610.2905.v1). The construction is his, and so is one of its ingredients: he provided his 338-block C(48,19,5), which is smaller than the 355-block one in the public archive, and gave permission to publish the result with credit to both of us. Our contribution is the 42-block C(41,7,2) above, in place of the 43-block one. Every other ingredient comes from Dan Gordon's La Jolla Covering Repository archive (doi:10.5281/zenodo.19735294, CC-BY-4.0).

Version 1.0 of this record gave 36,693, using the archive's 355-block C(48,19,5). The earlier design is kept in `designs/C_89_22_6_36693.txt` so the improvement can be checked against it.

## Check it yourself

Each file in `designs/` has one block per line. `verify.c` checks every t-element set and reports PASS only if all are covered:

    cc -O2 -o verify verify.c
    ./verify 23 10 4 designs/C_23_10_4_73.txt
    ./verify 24 10 4 designs/C_24_10_4_86.txt
    ./verify 25 8 3 designs/C_25_8_3_56.txt
    ./verify 26 8 3 designs/C_26_8_3_63.txt
    ./verify 36 15 3 designs/C_36_15_3_25.txt
    ./verify 39 9 2 designs/C_39_9_2_25.txt
    ./verify 41 7 2 designs/C_41_7_2_42.txt
    ./verify 52 10 2 designs/C_52_10_2_35.txt
    ./verify 54 10 2 designs/C_54_10_2_37.txt
    ./verify 58 10 2 designs/C_58_10_2_42.txt
    ./verify 56 23 3 designs/C_56_23_3_27.txt
    ./verify 58 24 3 designs/C_58_24_3_26.txt
    ./verify 63 11 2 designs/C_63_11_2_41.txt
    ./verify 66 11 2 designs/C_66_11_2_47.txt
    ./verify 70 23 3 designs/C_70_23_3_44.txt
    ./verify 33 9 3 designs/C_33_9_3_79.txt
    ./verify 73 12 2 designs/C_73_12_2_48.txt
    ./verify 97 15 2 designs/C_97_15_2_52.txt
    ./verify 98 15 2 designs/C_98_15_2_52.txt
    ./verify 99 15 2 designs/C_99_15_2_53.txt
    ./verify 89 22 6 designs/C_89_22_6_36455.txt

The last one checks all 581,106,988 six-point sets and takes about a minute. Every design in `designs/` was also checked by a second, independently written program using a different method: rather than searching for a block covering each t-set in turn, it marks every t-set that each block covers and counts the distinct total. No block in the C(89,22,6) design is redundant; each one uniquely covers at least eight six-point sets.

## Fingerprints of 28 (v,k,t,m) covering designs (23 December 2026, UTC)

A (v,k,t,m) covering design is a list of k-element blocks from the points 1 to v such that every m-element set of points shares at least t points with some block. The file `vktm-fingerprints/FINGERPRINTS.md` lists 28 such designs with fewer blocks than the sizes listed on the Covering Repository (coveringrepository.com) on 22 December 2026. For example, (49,9,8,17) has 45,326 blocks against 47,421 listed.

Each design was built by standard constructions (point split, which adds a point; union; complement; or adding all t-subsets of extra points) from smaller designs listed on the Covering Repository. The table names the source designs and their authors as listed there. The constructions are not new, and credit for the source designs belongs to their authors. What is recorded here is only the combination.

The block lists are not published here, because they contain the source authors' blocks. Instead, the table gives the SHA-256 fingerprint of each block list (also in `vktm-fingerprints/SHA256SUMS`), so the files can be shown later to be the ones that existed on this date. They have been uploaded to the Covering Repository, where validation has not yet finished, and will be sent on request.

How they were checked: every source design was checked in full, and the constructions are standard results, so the finished designs should be valid if we applied them correctly. Each finished design was also tested on between 1 million and 30 million randomly chosen m-sets, with none left uncovered. No program has yet checked every m-set of these 28 finished designs: the Covering Repository's validator has not finished on them, and neither has our own exhaustive checker. A fingerprint shows that a file existed; it does not show that the design is valid.

## Coverings the Repository built from our designs (22 and 23 December 2026, UTC)

Under its published policy, the Covering Repository builds some (v,k,t,m) coverings itself by combining designs already listed there, and lists them under its system account as "Known design", with the components in its notes. The file `vktm-derived/DERIVED_SUMS.md` lists 98 such entries, read on 22 and 23 December 2026, that use at least one design we submitted; in 15 of them every component is ours. The 36 designs of ours that appear as components are (v,k,t,m) coverings we submitted to the Covering Repository, where they are listed; they are not among the 21 designs or the 28 fingerprinted designs above, and their block lists are not part of this record. The table names the components, in the Repository's notation, and marks ours. This is only a record of where our designs appear as components. The constructions and the resulting entries are the Repository's.

## Author and licence

Adam Faust, MOBLUEHQ, Inc., an independent researcher without formal training in combinatorics. Corrections are welcome.

Licence: CC-BY-4.0.
