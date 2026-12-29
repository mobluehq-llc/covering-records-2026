# New upper bounds for twenty-two covering designs

A (v,k,t) covering design is a list of k-element blocks drawn from the points 1 to v, such that every t-element set of points lies inside at least one block. C(v,k,t) is the smallest number of blocks that can do this. This record gives twenty-two designs with fewer blocks than the best previously listed.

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
| C(45,25,4) | 27 | **26** |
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

"Previous best" is the size listed on the Covering Repository (coveringrepository.com) on 2 December 2026, for C(23,10,4) and C(24,10,4) on 4 December 2026, for C(56,23,3) and C(70,23,3) on 17 December 2026, for C(58,24,3) on 18 December 2026, for C(33,9,3), C(73,12,2), C(97,15,2), C(98,15,2), C(99,15,2), C(25,8,3) and C(54,10,2) on 19 December 2026, for C(66,11,2) and C(39,9,2) on 20 December 2026, and for C(45,25,4) on 25 December 2026.

Versions 1.11 and 1.12 also listed C(33,10,3) <= 65 as a new bound. That was wrong: Zachary R. Bennett had already published a 65-block C(33,10,3), with a Lean proof, on 9 December 2026 (github.com/curiosityz/math-coverings), although the Covering Repository still listed 66. Our design is therefore not a new bound, and it has been removed.

On 20 December 2026 the Covering Repository listed 27,896 blocks for C(89,22,6), so the 36,455-block design here improved on the 2 December listing but is no longer the best known.

## How they were found

All but C(89,22,6) were found with search software MOBLUEHQ developed for AL, its automated research system.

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
    ./verify 45 25 4 designs/C_45_25_4_26.txt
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

Each design was built by standard constructions (point split, which adds a point; union; complement; or adding all t-subsets of extra points) from smaller designs listed on the Covering Repository and one of our own, (26,15,14,19), whose complement (26,11,6,7) is listed there. The table names the source designs and their authors as listed there. The constructions are not new, and credit for the source designs belongs to their authors. What is recorded here is only the combination.

The block lists are not published here, because they contain the source authors' blocks. Instead, the table gives the SHA-256 fingerprint of each block list (also in `vktm-fingerprints/SHA256SUMS`), so the files can be shown later to be the ones that existed on this date. They will be sent on request.

How they were checked: each design is proved by construction from fully checked parts. The folder `vktm-fingerprints/rebuild/` states the four constructions with short proofs, lists the ten source designs (nine by their Repository ids; the tenth is ours and is included), and gives a script that rebuilds all 28 from them and a checker for the sources. On 23 December 2026 (UTC) every source passed a full check of all its m-sets, and all 28 rebuilt files had the SHA-256 fingerprints published here in version 1.15. Checking every m-set of the finished designs directly is out of reach (about 6.5 × 10^12 to 1.4 × 10^16 m-sets each). The Covering Repository lists only designs it can check in full, so these 28 files were not accepted there.

Status on the Covering Repository, read 23 December 2026 (UTC): eleven of the 28 are now listed there at the same size, as sums the Repository built itself from listed designs that include ones we uploaded. (51,10,9,19) is listed with 109,793 blocks, fewer than ours. The sixteen (v,4,4,13) designs are not listed; for each, the listed size is larger than ours.

## Coverings the Repository built from our designs (22 and 23 December 2026, UTC)

Under its published policy, the Covering Repository builds some (v,k,t,m) coverings itself by combining designs already listed there, and lists them under its system account as "Known design", with the components in its notes. The file `vktm-derived/DERIVED_SUMS.md` lists 110 such entries, read on 22 and 23 December 2026, that use at least one design we submitted; in 23 of them every component is ours. The 42 designs of ours that appear as components are (v,k,t,m) coverings we submitted to the Covering Repository, where they are listed; they are not among the 22 designs or the 28 fingerprinted designs above (though eleven of those 28 have the same parameters and size as Repository entries in the list, and (51,10,9,19) appears there at a smaller size), and their block lists are not part of this record. The table names the components, in the Repository's notation, and marks ours. This is only a record of where our designs appear as components. The constructions and the resulting entries are the Repository's. Under its policy the Repository does not assign co-authorship of these entries to the authors of their components, and we claim none.

## Sums of (v,k,t,m) designs (23 December 2026, UTC)

The file `vktm-sums/SUMS.md` lists 25 (v,k,t,m) designs, each the sum of two listed designs on separate points, with fewer blocks than the Covering Repository listed when read on 23 December 2026 (UTC). For example, (56,12,8,19) has 2,484 blocks against 2,512 listed. In each, at least one part is a design of ours that was accepted on the Covering Repository on 23 December 2026. In four, both parts are ours; their block lists are in `vktm-sums/designs/`. The other 21 include a design by another author, credited in the table with its Repository id, so only SHA-256 fingerprints are given (also in `vktm-sums/SHA256SUMS`); each can be rebuilt from its two parts. Every part was checked in full, so each sum is proved by construction. When read again later on 23 December 2026, after version 1.18 was published, the Covering Repository listed all 25 at the same sizes, as "Known design".

## Five more (v,k,t,m) designs (23 December 2026, UTC)

The file `vktm-new/DESIGNS.md` lists five (v,k,t,m) designs with fewer blocks than the Covering Repository listed when read on 23 December 2026 (UTC): (22,12,8,9) with 374 blocks (383 listed), (22,10,9,13) with 374 (383), (46,12,8,18) with 589 (598), (51,12,8,19) with 976 (984) and (43,15,9,19) with 84 (107). The first was found with search software MOBLUEHQ developed for AL, its automated research system. (Version 1.19 said "using stock solvers"; that was wrong.) The second is its complement, the next two are sums of it with a design by other authors, and the last is a sum of two known designs. Three block lists are included; the two sums that contain other authors' blocks are given as SHA-256 fingerprints, with the parts and their authors named.

## Twenty-five more (v,k,t,m) designs (23 December 2026, UTC)

Version 1.20 adds 25 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 23 December 2026 (UTC). For example, (47,12,5,6) has 2,162 blocks against 2,202 listed. Seven were found with search software MOBLUEHQ developed for AL, its automated research system, and two are complements of those; their block lists are included. The other sixteen are standard sums of listed or new designs, given as SHA-256 fingerprints with their parts and authors named.

## Twenty-two more (v,k,t,m) designs (23 December 2026, UTC)

Version 1.21 adds 22 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 23 December 2026 (UTC). For example, (43,12,5,6) has 1,290 blocks against 1,307 listed. Seven were found with search software MOBLUEHQ developed for AL, its automated research system; their block lists are included. The other fifteen are standard sums of listed or new designs: one, whose parts are both ours, is included, and fourteen are given as SHA-256 fingerprints with their parts and authors named.

## Thirty-three more (v,k,t,m) designs (23 December 2026, UTC)

Version 1.22 adds 33 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 23 December 2026 (UTC). For example, (41,12,5,6) has 984 blocks against 1,017 listed. Twenty-one were found with search software MOBLUEHQ developed for AL, its automated research system; their block lists are included. The other twelve are standard sums of listed or new designs: three, whose parts are all ours, are included, and nine are given as SHA-256 fingerprints with their parts and authors named. Our own (18,9,5,6) design in 34 blocks, a part of two of the sums, is also included; it only equals the listed size.

## Seventeen more (v,k,t,m) designs (23 December 2026, UTC)

Version 1.23 adds 17 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 23 December 2026 (UTC). For example, (27,10,8,13) has 405 blocks against 416 listed. Two were found with search software MOBLUEHQ developed for AL, its automated research system; their block lists are included. The other fifteen are standard sums, given as SHA-256 fingerprints with their parts and authors named.

## Sixty-three more (v,k,t,m) designs (24 December 2026, UTC)

Version 1.24 adds 63 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC). For example, (51,13,5,6) has 2,142 blocks against 2,183 listed. Eighteen were found with search software MOBLUEHQ developed for AL, its automated research system; their block lists are included. The other forty-five are standard sums: the five made only of our own parts are included in full, and forty are given as SHA-256 fingerprints with their parts and authors named.

## Forty-two more (v,k,t,m) designs (24 December 2026, UTC)

Version 1.25 adds 42 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC). For example, (27,9,5,8) has 81 blocks against 90 listed. Twelve were found with search software MOBLUEHQ developed for AL, its automated research system; their block lists are included. The other thirty are standard sums: the three made only of our own parts are included in full, and twenty-seven are given as SHA-256 fingerprints with their parts and authors named.

## Fifty more (v,k,t,m) designs (24 December 2026, UTC)

Version 1.26 adds 50 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC). For example, (40,11,5,6) has 1,360 blocks against 1,387 listed. Six were found with search software MOBLUEHQ developed for AL, its automated research system; their block lists are included. The other forty-four are standard sums: the four made only of our own parts are included in full, and forty are given as SHA-256 fingerprints with their parts and authors named.

## Fourteen more (v,k,t,m) designs (24 December 2026, UTC)

Version 1.27 adds 14 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC). For example, (40,13,5,6) has 520 blocks against 552 listed. Six were found with search software MOBLUEHQ developed for AL, its automated research system, and one, (27,12,11,18), is the complement of a design from version 1.26; the block lists of all seven are included. The other seven are standard sums, given as SHA-256 fingerprints with their parts and authors named.

## Twenty-one more (v,k,t,m) designs (24 December 2026, UTC)

Version 1.28 adds 21 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC). For example, (52,11,8,20) has 1,763 blocks against 1,777 listed. All are standard sums that use a design from version 1.27. The one made only of our own parts, (53,11,8,20), is included in full, and twenty are given as SHA-256 fingerprints with their parts and authors named.

## Twenty-nine more (v,k,t,m) designs (24 December 2026, UTC)

Version 1.29 adds 29 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC). For example, (28,10,7,11) has 308 blocks against 323 listed. Twenty-seven were found with search software MOBLUEHQ developed for AL, its automated research system; AL made the other two from larger designs of ours. All block lists are included.

## Seventy-five more (v,k,t,m) designs (24 December 2026, UTC)

Version 1.30 adds 75 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC). For example, (53,13,7,14) has 1,270 blocks against 1,297 listed. All are standard sums that use a design from version 1.29. The one made only of our own designs is included in full; the other 74 are given as SHA-256 fingerprints with their parts and authors named.

## Eighteen more (v,k,t,m) designs (24 December 2026, UTC)

Version 1.31 adds 18 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC). For example, (27,8,5,8) has 162 blocks against 178 listed. Six were found with search software MOBLUEHQ developed for AL, its automated research system; their block lists are included. The other twelve are standard sums that use the new (27,8,5,8): one, made only of our own designs, is included in full, and eleven are given as SHA-256 fingerprints with their parts and authors named.

## Ten more (v,k,t,m) designs: complements (24 December 2026, UTC)

Version 1.32 adds ten more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC). For example, (26,14,7,8) has 156 blocks against 168 listed. All ten are complements of designs of ours listed on the Covering Repository: each block is replaced by the points it leaves out. Their block lists are included.

## One more design (24 December 2026, UTC)

Version 1.33 adds (25,13,6,6), the ordinary covering design C(25,13,6), in 222 blocks to `vktm-new/DESIGNS.md`. The Covering Repository listed 228 when read on 24 December 2026 (UTC). It was improved by MOBLUEHQ from that 228-block design, which is by Tianyi Z. It is given as a SHA-256 fingerprint.

## Eight more designs (24 December 2026, UTC)

Version 1.34 adds eight more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 24 December 2026 (UTC): (27,12,8,13) in 52, (26,15,12,15) in 520, (26,14,9,11) in 286 and (26,15,13,16) in 1,534 blocks, found with search software MOBLUEHQ developed for AL, its automated research system, and their four complements. All eight are included in full.

## Two more designs (24 December 2026, UTC)

Version 1.35 adds (24,14,12,16) and its complement (24,10,6,8), each in 138 blocks, to `vktm-new/DESIGNS.md`. The Covering Repository listed 143 for both when read on 24 December 2026 (UTC). The first was found with search software MOBLUEHQ developed for AL, its automated research system. Both are included in full.

## C(45,25,4) and one more design (25 December 2026, UTC)

Version 1.36 adds C(45,25,4) in 26 blocks to the table at the top. The Covering Repository listed 27 when read on 25 December 2026. It also adds (25,5,5,7) in 5,992 blocks to `vktm-new/DESIGNS.md`. That design is built from designs by Terenzio Lazzarotto and by Bluskov and Jan de Heer, so it is given as a SHA-256 fingerprint.

## Sixty-two more (v,k,t,m) designs (27 December 2026, UTC)

Version 1.37 adds 62 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed when read on 27 December 2026 (UTC). For example, (46,13,5,6) has 1,209 blocks against 1,230 listed. Thirty-six were found with search software MOBLUEHQ developed for AL, its automated research system, and five are complements of those; all 41 are included in full. The other 21 are standard sums that use one of these new designs: one, made only of our own designs, is included in full, and twenty are given as SHA-256 fingerprints with their parts and authors named.

## One hundred and sixty more (v,k,t,m) designs (27 December 2026, UTC)

Version 1.38 adds 160 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed on 27 December 2026 (UTC). For example, (44,13,5,6) has 925 blocks against 946 listed. Forty-five were found with search software MOBLUEHQ developed for AL, its automated research system, and ten are complements of those; all 55 are included in full. The other 105 are standard combinations that use at least one design of ours: 97 sums and eight point splits. Nine of the sums, made only of our own designs, are included in full, and 96 combinations are given as SHA-256 fingerprints with their parts and authors named.

## Twenty-eight more (v,k,t,m) designs (27 December 2026, UTC)

Version 1.39 adds 28 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed on 27 December 2026 (UTC). For example, (46,13,5,6) has 1,196 blocks against 1,209 listed. Twelve were found with search software MOBLUEHQ developed for AL, its automated research system, and three are complements of those; all 15 are included in full. The other 13 are standard sums that use one of these new designs: three, made only of our own designs, are included in full, and ten are given as SHA-256 fingerprints with their parts and authors named.

## Ten more (v,k,t,m) sums (27 December 2026, UTC)

Version 1.40 adds ten standard sums to `vktm-new/DESIGNS.md`, each using one of the new designs of version 1.39 and each with fewer blocks than the Covering Repository listed on 27 December 2026 (UTC). They are given as SHA-256 fingerprints with their parts and authors named.

## Ninety-two more (v,k,t,m) designs (27 December 2026, UTC)

Version 1.41 adds 92 more (v,k,t,m) designs to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed on 27 December 2026 (UTC). For example, (25,13,10,12) has 1,250 blocks against 1,400 listed. Forty-two were found with search software MOBLUEHQ developed for AL, its automated research system, and eight are complements of those; all 50 are included in full. The other 42 are standard sums that use the new designs: 17 are included in full, and 25 are given as SHA-256 fingerprints with their parts and authors named.

## Forty-one more (v,k,t,m) combinations (27 December 2026, UTC)

Version 1.42 adds 39 standard sums and 2 point splits to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed on 27 December 2026 (UTC). For example, (44,14,7,8) has 14,798 blocks against 15,323 listed. Each uses at least one of our designs, and the other parts and their authors are named.

## Seventy-two more (v,k,t,m) sums (28 December 2026, UTC)

Version 1.43 adds 72 standard sums to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed on 28 December 2026 (UTC). For example, (52,14,7,13) has 910 blocks against 986 listed. At least one part of each is ours, and all 72 are included in full. Many of the parts are V. Korol's designs, or designs of ours that start from them (doi:10.5281/zenodo.25654452, CC BY 4.0). We still post some new covering designs in full; our other solutions stay private.

## Twenty more (v,k,t,m) sums (28 December 2026, UTC)

Version 1.44 adds 20 standard sums to `vktm-new/DESIGNS.md`, each with fewer blocks than the Covering Repository listed on 28 December 2026 (UTC). For example, (76,10,4,7) has 1,064 blocks against 1,070 listed. At least one part of each is ours, and all 20 are included in full. Many of the parts are V. Korol's designs, or designs of ours that start from them (doi:10.5281/zenodo.25654452, CC BY 4.0).

## 453 combined (v,k,t,m) designs (29 December 2026, UTC)

Version 1.45 adds `vktm-combined/COMBINED.md`: 453 (v,k,t,m) designs, each with fewer blocks than the Covering Repository listed on 29 December 2026 (UTC). For example, (62,11,8,16) has 80,324 blocks against 113,178 listed. We made each one from smaller designs, mostly by other people, and name their authors in each row. The list gives sizes, authors and SHA-256 fingerprints. The block lists are not included, because many of the smaller designs are not ours to republish. These are combinations of known designs, so we do not count them in our totals.

## Author and licence

Adam Faust, MOBLUEHQ, Inc., an independent researcher without formal training in combinatorics. Corrections are welcome.

Licence: CC-BY-4.0.
