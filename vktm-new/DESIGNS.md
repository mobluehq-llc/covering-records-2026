# Nine hundred and twenty-one (v,k,t,m) designs (23 to 28 December 2026, UTC)

## Five designs added in version 1.19

Each design here has fewer blocks than the size listed on the Covering Repository (coveringrepository.com) when read on 23 December 2026 (UTC). We did not check for smaller designs published elsewhere.

(22,12,8,9) was found with search software MOBLUEHQ developed for AL, its automated research system. (Version 1.19 of this record said "using stock solvers" here. That was wrong.) The other four are standard constructions. In a sum, the first part is on points 1..v1 and the second on v1+1..v1+v2, in the order written (see `../vktm-fingerprints/rebuild/REBUILD.md`, construction 2).

| (v,k,t,m) | Blocks | Listed 23 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (22,12,8,9) | 374 | 383 | computer search | yes | `cdcd3469c2d46c3f25d6112356febd539bae66d4785780f8aac65e9800919d12` |
| (22,10,9,13) | 374 | 383 | complement of the design above: each block is replaced by the 10 points it leaves out | yes | `ffb8560a92fb2c5b9c82f2cf6f09dfb25f1522014d546583e13da8bc3bb237ed` |
| (46,12,8,18) | 589 | 598 | sum of (22,12,8,9)=374 (ours) + (24,12,8,10)=215 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 232863 | no | `63eb6203fe0d1ab33ec3f4cf36c80daa24dfec273e36952b7a30e63bebc145a1` |
| (51,12,8,19) | 976 | 984 | sum of (22,12,8,9)=374 (ours) + (29,12,8,11)=602 by Evandro De Simone and RenzoDB, Repository id 99011 | no | `40787eed0c9749a15c19d2a84f0bb30be9550705a54c7860cc43437511cf793b` |
| (43,15,9,19) | 84 | 107 | sum of two known designs, (18,15,9,9)=24 + (25,15,9,11)=60; see below | yes | `c8dc29dd2bae3b83eb81e0d4ce2dd305e3682ab8f6f9bcf622569924d7afc3c9` |

**(43,15,9,19).** Neither part is new. (18,15,9,9)=24 takes two Steiner triple systems of order 9 on separate sets of 9 points; each block is the 15 points left out by one triple. It is the complement of (18,3,3,9)=24, which the Covering Repository lists as a "Known design"; (18,15,9,9) itself had no entry there when we read it. (25,15,9,11)=60 takes the unions of three parallel lines of the affine plane of order 5; that size is listed on the Covering Repository under Italian Group and Qlatino (id 39529, 2021). We generated both parts from these constructions; no block list was taken from the Repository.

**Files.** Of these five, three block lists are in `designs/`. The two sums that contain another author's blocks are given only as SHA-256 fingerprints; each can be rebuilt from the two parts named. `SHA256SUMS` lists all 829 designs in this file, and (18,9,5,6), a part used in version 1.22.

**Checks.** (22,12,8,9) and (22,10,9,13) were checked in full, all 497,420 m-sets each. For the three sums, every part was checked in full, so each sum is proved by construction. To check the first two again:

    cc -O2 -o vktmchk ../vktm-fingerprints/rebuild/vktmchk.c
    ./vktmchk 22 12 8 9 374 "designs/22,12,08,09=374.txt"
    ./vktmchk 22 10 9 13 374 "designs/22,10,09,13=374.txt"

## Twenty-five designs added in version 1.20

Each has fewer blocks than the size listed on the Covering Repository when read on 23 December 2026 (UTC). We did not check for smaller designs published elsewhere. Seven were found with search software MOBLUEHQ developed for AL, its automated research system. Two are complements of those. The other sixteen are standard sums of the parts named, on separate points in the order written.

| (v,k,t,m) | Blocks | Listed 23 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (21,9,8,12) | 231 | 240 | computer search | yes | `3bd8ccf6828942441640825372d94585f9a5be49fdd9c6c382c87cb55d5e85fd` |
| (24,9,8,14) | 192 | 198 | computer search | yes | `f20e7d186c2a640772be6493f9019ef37c8c87f46ed8abd594729fb4ab39e00e` |
| (28,12,7,9) | 364 | 372 | computer search | yes | `8882894332de6b0995aa759203eb001b7d628a027effee9ed3bcc77493b79114` |
| (29,9,6,10) | 261 | 266 | computer search | yes | `ef22e0a5fada163f40513f480e54e4b0bdb9d9b5b5921093c1c3207e9191c3c8` |
| (29,15,7,8) | 232 | 235 | computer search | yes | `c6765b40e0e14adda26ee06ca147d63542c91aa9d7670fccdaab8469ddd1bb75` |
| (43,13,5,6) | 817 | 820 | computer search | yes | `7d858112b479ddfc6306c2a3505c27b2f6e67472b70e2518a897235b8e010d6b` |
| (47,12,5,6) | 2,162 | 2,202 | computer search | yes | `6f414aab3e2e047a064c19be3727920928a6c883f23664bddf5699f648179b84` |
| (21,12,8,9) | 231 | 240 | complement of (21,9,8,12) above | yes | `ef59eb390f4e82b01155ff5213e70fd491b56d1b48c385a7397de4a59cf41414` |
| (24,15,9,10) | 192 | 198 | complement of (24,9,8,14) above | yes | `d78fcee5256c0a6f50c23dee0893b52638d3e64233524a1a5b2d97994a2fd676` |
| (45,12,8,18) | 446 | 455 | sum: (21,12,8,9)=231 (ours) + (24,12,8,10)=215 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 232863 | no | `8fb25b7ce32f0eb748b28473cd7d978e11998589a7302cf95dc1e2b0434e1d5a` |
| (49,9,6,16) | 455 | 460 | sum: (29,9,6,10)=261 (ours) + (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `4e22e14f9f68e3acb1835f1ff38e02e7d3f4ebb8e429ee5ddfa511c22b4ca908` |
| (50,12,7,15) | 800 | 808 | sum: (28,12,7,9)=364 (ours) + (22,12,7,7)=436 by Jan de Heer and Steve Muir (listed as Known design), Repository id 193837 | no | `ff8001dcf0c42b3af84dc097dcd72ec89d7b3a7f2cd92b1b5ce86e3a04e6d442` |
| (51,15,9,20) | 385 | 391 | sum: (24,15,9,10)=192 (ours) + (27,15,9,11)=193 by Terenzio Lazzarotto, Repository id 65772 | no | `b7efb3cf921a2f122c873b9107558f630422e45797ea1fa7f85872c13a681fcf` |
| (52,12,7,16) | 595 | 603 | sum: (28,12,7,9)=364 (ours) + (24,12,7,8)=231 by SG and Giovanni Acerbi, Repository id 233339 | no | `37df7d4b54a2d448ae73c542d8df91123c2191cd5463d532510223e77642db39` |
| (52,15,9,20) | 500 | 506 | sum: (24,15,9,10)=192 (ours) + (28,15,9,11)=308 (ours, Repository id 259868) | no | `6f59bac1430db480471fb8628523051d87542c543de94a1b70cdaf0a8f8206e9` |
| (54,15,7,14) | 432 | 435 | sum: (29,15,7,8)=232 (ours) + (25,15,7,7)=200 (listed as Known design), Repository id 195348 | no | `408bed3c9e74f98c6cdff025cfd440355e597a1d388e35625c54e1e505ce0112` |
| (55,9,6,16) | 1,020 | 1,025 | sum: (29,9,6,10)=261 (ours) + (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `9e964f0de763331318db62b98a9fab89edb8fbc2824d88340eb7f539a6e972c0` |
| (55,15,7,14) | 500 | 503 | sum: (29,15,7,8)=232 (ours) + (26,15,7,7)=268 by Giovanni Acerbi, Repository id 217406 | no | `6941abe33b04e1007dc7fb19ad05808107b947e0f0d2890ca1a557c450464f77` |
| (61,12,7,18) | 923 | 930 | sum: (28,12,7,9)=364 (ours) + (33,12,7,10)=559 by Evandro De Simone, Repository id 94760 | no | `bf8c1432c285768eaf47554cef8301b8a82fa11855fdef168caed960a802c35c` |
| (77,13,5,10) | 1,265 | 1,268 | sum: (43,13,5,6)=817 (ours) + (34,13,5,5)=448 by Tianyi Z., Repository id 238028 | no | `61d089ad9f894d78317dd9829b3e468ba6f267c976bb683186938ecfa8c39614` |
| (79,13,5,10) | 1,503 | 1,506 | sum: (43,13,5,6)=817 (ours) + (36,13,5,5)=686 by Terenzio Lazzarotto, Repository id 242346 | no | `51745c3de1bce97fcc57b3bb844c82aa5de94149c6be6c692affac623a6e0b77` |
| (80,13,5,10) | 1,623 | 1,626 | sum: (43,13,5,6)=817 (ours) + (37,13,5,5)=806 (listed as Known design), Repository id 238351 | no | `134c3174112129561dcef5eb4b4a6f17829d39ecde6c3c21d66490cd6c369b9c` |
| (80,15,7,20) | 700 | 703 | sum: (29,15,7,8)=232 (ours) + (25,15,7,7)=200 (listed as Known design), Repository id 195348 + (26,15,7,7)=268 by Giovanni Acerbi, Repository id 217406 | no | `55d4f0a4702e892f22b937671360ad1e5071ef04c09fef809b2068061a0c0936` |
| (81,15,7,20) | 768 | 771 | sum: (29,15,7,8)=232 (ours) + (26,15,7,7)=268 by Giovanni Acerbi, Repository id 217406 + (26,15,7,7)=268 by Giovanni Acerbi, Repository id 217406 | no | `a9ada847d66affd3f8f2eada6fcee2260d09cb8acde8162b5c1413e5d03a5f1e` |
| (82,13,5,10) | 1,870 | 1,873 | sum: (43,13,5,6)=817 (ours) + (39,13,5,5)=1053 by Tianyi Z., Repository id 238059 | no | `505528da910ab3df15d076d88102291bfb89c755d003203e4fe003b903300849` |

**Files.** The seven designs and two complements are in `designs/`. The sixteen sums are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros and its blocks in the downloaded order.

**Checks.** The nine designs in `designs/` were checked in full, every m-set. Every part of every sum was also checked in full, so each sum is proved by construction. To check one again:

    ./vktmchk 28 12 7 9 364 "designs/28,12,07,09=364.txt"

## Twenty-two designs added in version 1.21

Each has fewer blocks than the size listed on the Covering Repository when read on 23 December 2026 (UTC). We did not check for smaller designs published elsewhere. Seven were found with search software MOBLUEHQ developed for AL, its automated research system. The other fifteen are standard sums of the parts named, on separate points in the order written.

| (v,k,t,m) | Blocks | Listed 23 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (29,11,6,10) | 58 | 62 | computer search | yes | `38e92ae22ee86da0c404bcc73d34b8f2dc8e8c0b58aed7fc38ec426c4a2e8ab5` |
| (32,12,6,9) | 128 | 136 | computer search | yes | `dc2f1a4de433548a181ff7482c8282c4b33dca6e17dc15e88bbdef64f575c15c` |
| (33,14,6,8) | 132 | 133 | computer search | yes | `8714863cbb21e5ab4de8e239f6af1c35db25c9017e65ede4b4830e1dced3df0a` |
| (43,12,5,6) | 1,290 | 1,307 | computer search | yes | `6caea0b0438834eb4cf7b3d31bb177d3399544a40602a9568c0eefe7f4899853` |
| (45,13,5,6) | 1,080 | 1,083 | computer search | yes | `49b3af04845cbc3359d7d9bbf88b8296e64bc47d09d7d6f5686982b74c501d7f` |
| (48,13,5,6) | 1,536 | 1,539 | computer search | yes | `20f130f9ec66b0f734dfe151ed7d548dbea910c04f7980c2baf667b476249b68` |
| (49,12,5,6) | 2,695 | 2,746 | computer search | yes | `6b81956156736ecfc2cd154e7b9d1c5548d3baa86c88c9e1f3ec1895d940bf34` |
| (50,11,6,17) | 79 | 81 | sum: (29,11,6,10)=58 (ours) + (21,11,6,8)=21 by RosarioMarino, Repository id 34748 | no | `966fb5412ff0c2bea64a0f5051965511e046616ac8db27bc293c1e108df57424` |
| (52,11,6,17) | 103 | 104 | sum: (29,11,6,10)=58 (ours) + (23,11,6,8)=45 by Alessandro Jurcovich, Repository id 5840 | no | `3b677fa2c10702973b1cbe61120bc5acde0bd0571eb6fb16ec1d0289418e9a3d` |
| (54,12,6,14) | 285 | 287 | sum: (32,12,6,9)=128 (ours) + (22,12,6,6)=157 by Jan de Heer and Steve Muir (listed as Known design), Repository id 174581 | no | `117d3a9b47197ad856cad91cd0ed63235da1635f7776d6d5e30c7c590db51539` |
| (56,11,6,18) | 118 | 122 | sum: (29,11,6,10)=58 (ours) + (27,11,6,9)=60 by Terenzio Lazzarotto, Repository id 47877 | no | `da69af93291218168550d32414d8cc12ed9c8d344e714f9955dbb730cffd932f` |
| (56,12,6,15) | 214 | 222 | sum: (32,12,6,9)=128 (ours) + (24,12,6,7)=86 by FrancoAtzeni, Repository id 63300 | no | `3b8f5f787818d4478d181c8254dc083510124d16efe6dc6884c3841e84bec08b` |
| (58,11,6,19) | 116 | 117 | sum: two copies of (29,11,6,10)=58 (ours) | yes | `4210e2ba2a1c56882529ab7231060311d83b25c2482fd20ab4b66e80e6daf6c1` |
| (59,12,6,16) | 206 | 214 | sum: (32,12,6,9)=128 (ours) + (27,12,6,8)=78 by FrancoAtzeni, Repository id 211858 | no | `20034e4b05d7d288195bb2dffb36c1690999bddc207657f0ae0f32a28f91f865` |
| (59,14,6,13) | 283 | 284 | sum: (33,14,6,8)=132 (ours) + (26,14,6,6)=151 by Jan de Heer and Steve Muir (listed as Known design), Repository id 175946 | no | `b5bcabf321d2d9aed52db266e00b7cddad8c62e76770a0e54f3f6a7c884fa8db` |
| (61,14,6,14) | 216 | 217 | sum: (33,14,6,8)=132 (ours) + (28,14,6,7)=84 by FrancoAtzeni, Repository id 63314 | no | `42a15f7701a5cb428164e5030505e4db277237666eaccae210c02a90830f08ec` |
| (74,12,6,19) | 311 | 319 | sum: (32,12,6,9)=128 (ours) + (42,12,6,11)=183 by FrancoAtzeni and Weber Azevedo, Repository id 228272 | no | `b2f8d2552e4ad0733493cbdba3def00bb2a883e01e28bed081e74b168f358df8` |
| (82,14,6,18) | 300 | 301 | sum: (33,14,6,8)=132 (ours) + (49,14,6,11)=168 by FrancoAtzeni, Repository id 228248 | no | `de57a589fdfe483bed4116732169e77f803ac58b8fb87e35ab303dd78ce41d8f` |
| (79,12,5,10) | 2,384 | 2,401 | sum: (43,12,5,6)=1290 (ours) + (36,12,5,5)=1094 by FrancoAtzeni, Jan de Heer and Steve Muir, Repository id 221636 | no | `1460b0687d45a9540d13c8315359d99fa8d08bbd7847d9b1eee445f1abb76e55` |
| (84,13,5,10) | 2,133 | 2,136 | sum: (45,13,5,6)=1080 (ours) + (39,13,5,5)=1053 by Tianyi Z., Repository id 238059 | no | `ac9166fdbcadc982ee11f5c1522f37351313e0f8cd21d56ceca067580722384e` |
| (87,13,5,10) | 2,589 | 2,592 | sum: (48,13,5,6)=1536 (ours) + (39,13,5,5)=1053 by Tianyi Z., Repository id 238059 | no | `cd095d355db7e488aa3cbc61cbccfbbfa0e03b3a84bdf2987ed052998f0cbc3a` |
| (89,13,5,10) | 2,954 | 2,957 | sum: (48,13,5,6)=1536 (ours) + (41,13,5,5)=1418 by Matt T, Repository id 252838 | no | `0ac117abb10beb43f968f930d439ce15b5c4f695e444e6480b5be19064859a10` |

**Files.** The seven designs, and (58,11,6,19), whose parts are both ours, are in `designs/`. The other fourteen sums are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros and its blocks in the downloaded order.

**Checks.** The seven designs were checked in full, every m-set. Every part of every sum was also checked in full, so each sum is proved by construction. To check one again:

    ./vktmchk 29 11 6 10 58 "designs/29,11,06,10=58.txt"

## Thirty-three designs added in version 1.22

Each has fewer blocks than the size listed on the Covering Repository when read on 23 December 2026 (UTC). We did not check for smaller designs published elsewhere. Twenty-one were found with search software MOBLUEHQ developed for AL, its automated research system. The other twelve are standard sums of the parts named, on separate points in the order written.

| (v,k,t,m) | Blocks | Listed 23 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (26,8,5,7) | 286 | 296 | computer search | yes | `560f6652cea3f2620cbdc0785ae083204286cdf75904dd5e69ffdf2f3caff293` |
| (26,9,7,11) | 468 | 473 | computer search | yes | `f446df22b11a1881a0c598c470a0499a144903c8ab3b7fa75cb58d4653df25c0` |
| (26,10,9,16) | 234 | 237 | computer search | yes | `13a2172bb5a1edec7605e6adab6de8498904eff78a794ad04d9ced26b4570e63` |
| (27,11,6,8) | 162 | 173 | computer search | yes | `d927cdd7ab111643739c4be6e62798df15c0f348101c9b66cff6c59b5fca9d90` |
| (27,11,8,11) | 783 | 802 | computer search | yes | `6fa9d3648f529fb6132e1faa5eaafa827a86459ee54008de489238e313371376` |
| (28,9,5,9) | 56 | 61 | computer search | yes | `d5259a1a254833f57954a8576b0375f2809d83476baae2f648e156d3781a339c` |
| (28,10,9,17) | 280 | 289 | computer search | yes | `746d0df554f2a567d4062bc6408cf3d2d9daa3612b9de2d67042be3c8bfe8455` |
| (30,10,5,8) | 90 | 91 | computer search | yes | `f039283ac5b7785f7ad1b3dc7995af29848ce587f1558a149b544090bfc04225` |
| (31,11,5,8) | 62 | 65 | computer search | yes | `256fb1bd205457bfc8d86e9e613eae98c60f0b97be0926baf766eda44fc26448` |
| (32,10,5,8) | 128 | 131 | computer search | yes | `06b1ad64dc682b229857677ebc9594271a8b321919f7819112f8bee71dcf2ad2` |
| (35,14,7,8) | 2,030 | 2,055 | computer search | yes | `3cd31c24fba382554defa4594edda2b3713df6420e69c70b59890c3b375c339d` |
| (41,12,5,6) | 984 | 1,017 | computer search | yes | `de2e71d868a7a81950838a099b71083a369c7dca19f81ad430488739fa2199de` |
| (41,13,5,6) | 615 | 629 | computer search | yes | `2ff94e5c04a669bd70e680b58ddf4bcee0e7ba77941b9cd093212e70f7d9b35f` |
| (42,13,5,6) | 714 | 749 | computer search | yes | `9998528d3b5be442a05258fd00f07195e2bac0392c076d98ae8c72b7590a81c1` |
| (45,12,5,6) | 1,665 | 1,703 | computer search | yes | `eeedaa19687789d48d390841d1955d19c6836ecd0e236dd9458be47469ca6139` |
| (46,12,5,6) | 1,886 | 1,902 | computer search | yes | `4f6c682ce40968c66e87515362150edf4e8dc78dae527afdfbdac72d8b573106` |
| (47,12,5,6) | 2,115 | 2,162 (ours, version 1.20) | computer search | yes | `445d0fa1adc0f3030e4794576d5f247ba9177be9906620d4580ac66b6d76f770` |
| (48,12,5,6) | 2,400 | 2,437 | computer search | yes | `8e96d1c784b386edcaf95b81f7b1d6699848fba8de3d66695a6674d31f8bf006` |
| (50,12,5,6) | 3,050 | 3,085 | computer search | yes | `805380858e74ea2a7de3e4f4045968d190ef4be25851284e207639c11962c820` |
| (51,12,5,6) | 3,366 | 3,406 | computer search | yes | `c7bbaa8a802b26e479af5a66ac8f20be0b9c993a5143263acd04848de3d7ce9d` |
| (53,13,5,6) | 2,703 | 2,709 | computer search | yes | `ac05ff872f76a47270096aeea338e737aab1ea7657071e4b48a51e681d2c870c` |
| (46,9,5,14) | 90 | 94 | sum: (28,9,5,9)=56 (ours) + (18,9,5,6)=34 (ours) | yes | `0eaa30b3aa9b7f0885f0b3ee6443b54c410dde315ec5d82e56063bd0a83aef1e` |
| (54,11,6,15) | 324 | 337 | sum: two copies of (27,11,6,8)=162 (ours) | yes | `1eee5d850de899e94686ad6a30a02f924abe3ca84cc72526534c3b800eece8b5` |
| (64,9,5,19) | 124 | 128 | sum: (28,9,5,9)=56 (ours) + two copies of (18,9,5,6)=34 (ours) | yes | `26b68da14d4ba01af6aa17ff53628bf93c193e57ceaeb124a4c78ff1fbfd5c74` |
| (77,12,5,10) | 2,078 | 2,081 | sum: (41,12,5,6)=984 (ours) + (36,12,5,5)=1094 by FrancoAtzeni, Jan de Heer and Steve Muir, Repository id 221636 | no | `32ff7096257dc6d11fdf69315e752a7344c2ce9bd96f0e14c2ff320bed1e55be` |
| (82,12,5,10) | 2,952 | 2,990 | sum: (45,12,5,6)=1665 (ours) + (37,12,5,5)=1287 by Dan M, Repository id 244386 | no | `5461170a736ef35729f7d93d2a93309bfcaa90f4fd3847f7fd92c79b7837338b` |
| (83,12,5,10) | 3,173 | 3,189 | sum: (46,12,5,6)=1886 (ours) + (37,12,5,5)=1287 by Dan M, Repository id 244386 | no | `edb1154dd3cbf35f03e66f0be42995cfb385b2fa6ee4430078c45448ff15786b` |
| (84,12,5,10) | 3,402 | 3,405 | sum: (47,12,5,6)=2115 (ours) + (37,12,5,5)=1287 by Dan M, Repository id 244386 | no | `e6404908419f405b597873e06241f2c310c06797f5fe98e9dad20438a87c3cd4` |
| (85,12,5,10) | 3,618 | 3,656 | sum: (45,12,5,6)=1665 (ours) + (40,12,5,5)=1953 by Dan M, Repository id 244395 | no | `6143954e71a86fe39136a4fccaa118669f8d67ca8db58d8ff32e55a766bc4c51` |
| (86,12,5,10) | 3,839 | 3,848 | sum: (46,12,5,6)=1886 (ours) + (40,12,5,5)=1953 by Dan M, Repository id 244395 | no | `6a692a79117bc5e807f5fa5c57b9ea1422b0332979f828fc8bf6adcd77e73f84` |
| (87,12,5,10) | 4,061 | 4,099 | sum: (45,12,5,6)=1665 (ours) + (42,12,5,5)=2396 by Dan M, Repository id 244405 | no | `4324d7c37efd054d0ffff0988a98bc1704af394283f12345fe4e069a789b587f` |
| (88,12,5,10) | 4,282 | 4,298 | sum: (46,12,5,6)=1886 (ours) + (42,12,5,5)=2396 by Dan M, Repository id 244405 | no | `1dce6d661974157d099234f7f232d315a604bdd2d9c7049cebf3b47dc88acf85` |
| (89,12,5,10) | 4,511 | 4,553 | sum: (47,12,5,6)=2115 (ours) + (42,12,5,5)=2396 by Dan M, Repository id 244405 | no | `c973684d3e0e205ed1ca08cf8aa51b841500e49d40ad131f747790da3244620f` |

**(18,9,5,6).** Two of the sums use our own (18,9,5,6) design in 34 blocks, also found with search software MOBLUEHQ developed for AL, its automated research system. It equals the size listed on the Covering Repository (34, Arhan Canli (Quantavane)), so it is not an improvement. Its block list is in `designs/`, SHA-256 `aaa3aa813d7ae0adb06951ebd9286194f14455d966abbfee7d5220302691eba2`.

**(47,12,5,6).** The 2,115-block design replaces our 2,162-block one from version 1.20, which was the listed size when read.

**Files.** The twenty-one designs, and the three sums whose parts are all ours, are in `designs/`. The other nine sums are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros and its blocks in the downloaded order.

**Checks.** The twenty-one designs were checked in full, every m-set. Every part of every sum was also checked in full, so each sum is proved by construction. To check one again:

    ./vktmchk 28 9 5 9 56 "designs/28,09,05,09=56.txt"

## Seventeen designs added in version 1.23

Each has fewer blocks than the size listed on the Covering Repository when read on 23 December 2026 (UTC). We did not check for smaller designs published elsewhere. Two were found with search software MOBLUEHQ developed for AL, its automated research system. The other fifteen are standard sums of the parts named, on separate points in the order written.

| (v,k,t,m) | Blocks | Listed 23 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (23,9,6,8) | 230 | 236 | computer search | yes | `bc62d52de8a596518a52506fce788774254d537b55e1cb33b3d9432da8933ad9` |
| (27,10,8,13) | 405 | 416 | computer search | yes | `4e4c6212861f6787085c67372dad898d1b26b4a6eb27f83bde1d65091e6e34a1` |
| (43,9,6,14) | 424 | 430 | sum: (23,9,6,8)=230 (ours) + (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `5cbd72613a596c91995869afce3d25635a33aaf60183d9644f40411ff9429a61` |
| (46,9,7,19) | 685 | 688 | sum: (26,9,7,11)=468 (ours) + (20,9,7,9)=217 by rené cadière, Repository id 241804 | no | `6469923a73749c64bd4616340ba25eeb5b58bc195ea072a222b2951b88838184` |
| (47,9,7,19) | 833 | 838 | sum: (26,9,7,11)=468 (ours) + (21,9,7,9)=365 by rené cadière, Repository id 241809 | no | `45705366477a89c2c32dc42c4197ffff04fba5989708279df2c41ac9d37cf091` |
| (49,9,6,14) | 989 | 995 | sum: (23,9,6,8)=230 (ours) + (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `73e2c89ef8c28bf8cf589170aa0fcd1070732205977535722b8e74355371614d` |
| (63,9,6,20) | 618 | 624 | sum: (23,9,6,8)=230 (ours) + two copies of (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `06252fbcb023fd6718dec0a9f29197cdfe871b3ddd1486e63d717d5672723fa3` |
| (63,14,7,14) | 2,959 | 2,984 | sum: (35,14,7,8)=2030 (ours) + (28,14,7,7)=929 by Jan de Heer and Steve Muir (listed as Known design), Repository id 194913 | no | `e3eda93cd25c4d91c9e6da1a350aac96d20dc58192213abfa4703a1e90cacc91` |
| (65,14,7,14) | 3,805 | 3,830 | sum: (35,14,7,8)=2030 (ours) + (30,14,7,7)=1775 by Bluskov and Sidorenko, Repository id 249200 | no | `de904f399d4265a7cb682ed312a241b1e0ec623b14d2662dd43cf08e0b089bd1` |
| (69,9,6,20) | 1,183 | 1,189 | sum: (23,9,6,8)=230 (ours) + (20,9,6,7)=194 by rené cadière, Repository id 232597 + (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `f3a7e748adfce12cc1c43721152cd7632039aabb6c82890071b9fb07c913dd2d` |
| (75,9,6,20) | 1,748 | 1,754 | sum: (23,9,6,8)=230 (ours) + two copies of (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `a5383ae34c1af46b48574ac8a5294cd77f852eb3cb1ba73a488d461dba0e8617` |
| (75,13,5,10) | 1,063 | 1,077 | sum: (41,13,5,6)=615 (ours) + (34,13,5,5)=448 by Tianyi Z., Repository id 238028 | no | `7a86f5261bca0ee24cfa0f82e9aeefa243acb2c00b780f61f627f51f13111704` |
| (76,14,7,16) | 4,171 | 4,196 | sum: (35,14,7,8)=2030 (ours) + (41,14,7,9)=2141 by Evandro De Simone, Repository id 103867 | no | `41ee2a82eed2c1d157b07c1704430dca7b930f63eb1e8f1a50961bdba303da8b` |
| (87,13,5,12) | 1,073 | 1,081 | sum: (41,13,5,6)=615 (ours) + (46,13,5,7)=458 by Terenzio Lazzarotto, Repository id 237308 | no | `66d8d1a574a4219c5cd4185d28ded873d7dbe55921ca6cc10a502b2b9574b326` |
| (88,13,5,12) | 1,153 | 1,155 | sum: (41,13,5,6)=615 (ours) + (47,13,5,7)=538 by Terenzio Lazzarotto, Repository id 67645 | no | `f117b662549a1e4b007f4f0a867af549aa9a25c12e764ce0da42bd183c195017` |
| (89,13,5,12) | 1,228 | 1,239 | sum: (41,13,5,6)=615 (ours) + (48,13,5,7)=613 by Evandro De Simone, Repository id 101024 | no | `570bdc56813d5bb205e840d9c9c4adfef0ab62da5f1460aa80a6f813fe585966` |
| (90,13,5,12) | 1,302 | 1,316 | sum: (41,13,5,6)=615 (ours) + (49,13,5,7)=687 by Terenzio Lazzarotto, Repository id 67907 | no | `c1b798989058592b513a734340f82da5f01cce3e870161ef337c79a7a0e5fa09` |

**Files.** The two designs are in `designs/`. The fifteen sums are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros, Unix line endings (LF, including after the last block) and its blocks in the downloaded order. Our own parts (26,9,7,11), (35,14,7,8) and (41,13,5,6) were added in version 1.22.

**Checks.** The two designs were checked in full, every m-set. Every part of every sum was also checked in full, so each sum is proved by construction. To check one again:

    ./vktmchk 23 9 6 8 230 "designs/23,09,06,08=230.txt"

## Sixty-three designs added in version 1.24

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. Eighteen were found with search software MOBLUEHQ developed for AL, its automated research system; two of these, (26,15,14,19) and (29,12,11,19), improve sizes we already held there. The other forty-five are standard sums of the parts named, on separate points in the order written.

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (23,12,8,9) | 598 | 600 | computer search | yes | `7f27a582ec93fa3cf8bf8b03ee5ad9179f9a1fd51368b3cf72370c82ce7021c9` |
| (23,14,12,15) | 230 | 236 | computer search | yes | `b24ebdbf53f54dde0d6de37605074b0372b60d2a7c800c746388a5930eb41b60` |
| (24,9,7,11) | 216 | 222 | computer search | yes | `1c005844136f3e750e37f4b76f057363e8dbb91b65313fc73027c21ac0ccb0ae` |
| (25,11,8,11) | 350 | 358 | computer search | yes | `f00ff86aff23c5295dabca9828d2c074cad35341eea0e3f3be6dc9bd4117e4ed` |
| (26,9,7,12) | 208 | 222 | computer search | yes | `79e804d211acf7734b24b2be2c486189c2e5e0a29600390766f2b52aa77c413d` |
| (26,15,9,10) | 494 | 515 | computer search | yes | `61a618795a77dbc92a437c8432b938de8972cc99a10a0e911482ba207cd26c76` |
| (26,15,14,19) | 364 | 375 | computer search | yes | `316db08decd45ef737f42673cd1e8af667aa3c661dc2e500b4097029e7d2c864` |
| (27,9,7,14) | 81 | 87 | computer search | yes | `2089a013cdfce9f5a2fa22e0ed864accae06ac394808b838980a0b2832f50cdb` |
| (28,8,5,7) | 448 | 461 | computer search | yes | `6acfd563a64215e19ec8d279558474e69252eb0de155c51f13ffe59c10d88be3` |
| (28,12,6,7) | 336 | 346 | computer search | yes | `bd30193467f9e66ada04ba14dedcb752d325bee77634de82f4d0ea8f5adcadc3` |
| (29,12,6,8) | 145 | 157 | computer search | yes | `879d58b7c295f4c4984a908935aac67f61e08753e454fe2cafb2fb71f2274661` |
| (29,12,11,19) | 406 | 435 | computer search | yes | `1cb360ac87b18e0d6d40d84fa682e09495ac189fd31f54c3e0b2dcb2c60f9e6b` |
| (29,13,7,10) | 87 | 94 | computer search | yes | `0501c159902024d40e429585d277691f237681583319f5be62184747aab141ab` |
| (29,13,8,10) | 754 | 774 | computer search | yes | `82d9051597abab27c16216baefbd49c38ed6262afab642e43b44150e7fb38910` |
| (31,9,5,8) | 186 | 194 | computer search | yes | `cdb82b0a008715ee4b97db269c6401427f6ab3fc99d974a68d712f9eb1acb44d` |
| (34,11,5,8) | 102 | 113 | computer search | yes | `f837394a900e09fc581237d6d1f2e8cb83d02ff73f7286ef6a72a4e60720ddee` |
| (39,13,6,7) | 2,028 | 2,044 | computer search | yes | `b309441fccc36071369afbc989b020c3995e70be992e8a69d9c00ce15d762ff7` |
| (51,13,5,6) | 2,142 | 2,183 | computer search | yes | `ff6ee2385cd5dc35929271634f547b69238f5f63a24534bbad538a9f621b09f3` |
| (43,9,7,19) | 352 | 358 | sum: (24,9,7,11)=216 (ours) + (19,9,7,9)=136 by rené cadière, Repository id 241802 | no | `3a7b01f4c7fbb37581d0052d7ce6aafe8327dcc7de9b64d185051ee8114c89b0` |
| (43,12,8,16) | 1,068 | 1,070 | sum: (23,12,8,9)=598 (ours) + (20,12,8,8)=470 by Marco Meoli (listed as Known design), Repository id 204856 | no | `e0846b72f681da914407bd3f29d9aa138991917a8a451a33bf7d91b23248314c` |
| (44,9,7,19) | 433 | 439 | sum: (24,9,7,11)=216 (ours) + (20,9,7,9)=217 by rené cadière, Repository id 241804 | no | `d1181dfdfa93fc97e870dd3b2f807b82a4904bb954186c3ce7bdcad92f3a12dd` |
| (44,12,8,16) | 1,353 | 1,355 | sum: (23,12,8,9)=598 (ours) + (21,12,8,8)=755 by Marco Meoli (listed as Known design), Repository id 204863 | no | `9dac4612052250f0587fa1d95d51cc434d9949b9354ba84d5980904936e4bf19` |
| (45,9,7,20) | 344 | 358 | sum: (26,9,7,12)=208 (ours) + (19,9,7,9)=136 by rené cadière, Repository id 241802 | no | `44594a0738c517ebc11ff485d39614cdd73503d6678c959163c5666129d173eb` |
| (46,9,7,20) | 425 | 439 | sum: (26,9,7,12)=208 (ours) + (20,9,7,9)=217 by rené cadière, Repository id 241804 | no | `9dd72f2194481d5da874f8b38a199223f6692904e18e45b462891ef7dd7d62a5` |
| (47,11,8,20) | 566 | 574 | sum: (25,11,8,11)=350 (ours) + (22,11,8,10)=216 by FrancoAtzeni and RenzoDB, Repository id 232859 | no | `a4184b71d178e3e5a249af9a83d791042805de581f10f62282a7390db3c8f43c` |
| (48,11,8,20) | 740 | 748 | sum: (25,11,8,11)=350 (ours) + (23,11,8,10)=390 by SG, Repository id 233037 | no | `c6bd60fea876aaafbd1275fc6c95172bee3bbc3b30a8f031de0a661d1e02a6f0` |
| (50,13,8,17) | 1,095 | 1,099 | sum: (29,13,8,10)=754 (ours) + (21,13,8,8)=341 by Alessandro Jurcovich (listed as Known design), Repository id 205268 | no | `0f3bd99cdebddffb3918e163e9db5ae70c4b0be3ba23dcf8578c4e5cedbc4021` |
| (51,8,5,12) | 734 | 747 | sum: (28,8,5,7)=448 (ours) + (23,8,5,6)=286 by rené cadière, Repository id 223608 | no | `3a7dfaa74f571d7900b3a0c322915fa4e74d65f41476b4a6eeb2ad5b2afb4514` |
| (51,12,6,13) | 302 | 314 | sum: (29,12,6,8)=145 (ours) + (22,12,6,6)=157 by Jan de Heer and Steve Muir (listed as Known design), Repository id 174581 | no | `00e0dedbedf467779ad2afe9440efed66406d5e80187c82e94a7a196f509ab94` |
| (51,13,8,17) | 1,325 | 1,345 | sum: (29,13,8,10)=754 (ours) + (22,13,8,8)=571 by Giovanni Acerbi (listed as Known design), Repository id 205282 | no | `359f42a6f9ce22f1f97b55221eac88c481a5dd3feefde24dfcfd50beb62d5dfc` |
| (51,15,9,19) | 816 | 837 | sum: (26,15,9,10)=494 (ours) + (25,15,9,10)=322 (ours) | yes | `5e2e4625440333ae19a9a7da913fe66ec01a4b0589aaeddb1497ed5f8d018444` |
| (52,8,5,12) | 831 | 834 | sum: (28,8,5,7)=448 (ours) + (24,8,5,6)=383 by rené cadière, Repository id 223915 | no | `aed03bd11e39938f9337aa2a7ef81f2a26ee4a617c1570ecb62fb5deb2d1d2f1` |
| (52,12,6,12) | 602 | 612 | sum: (28,12,6,7)=336 (ours) + (24,12,6,6)=266 by Terenzio Lazzarotto (listed as Known design), Repository id 174601 | no | `b289839d4df470ae8aa2e8b16f4c581e36f46ba3c3ea0858aa5e6aa4d712140c` |
| (52,13,8,17) | 1,604 | 1,624 | sum: (29,13,8,10)=754 (ours) + (23,13,8,8)=850 by Rosario Marino (listed as Known design), Repository id 205296 | no | `a964118c23d88666c771102d327fa8b941b4db799bba1b846a7eafdbf7909319` |
| (52,15,9,19) | 988 | 1,030 | sum: two copies of (26,15,9,10)=494 (ours) | yes | `d7dcbd9eafb943662ee60baedfae87ec837ae336b785c70c02be14258879f934` |
| (53,8,5,12) | 926 | 931 | sum: (28,8,5,7)=448 (ours) + (25,8,5,6)=478 by rené cadière, Repository id 223916 | no | `31d372f5d6e642a30b2f328f9450794d6ccdf5f684ff49391c2e2272afbf2bf3` |
| (53,12,6,14) | 231 | 243 | sum: (29,12,6,8)=145 (ours) + (24,12,6,7)=86 by FrancoAtzeni, Repository id 63300 | no | `ce951bd000b08ff566e8019e13cbe57c8c03ae6c3211e4b61042598131bb7108` |
| (53,12,8,19) | 1,429 | 1,431 | sum: (23,12,8,9)=598 (ours) + (30,12,8,11)=831 by Evandro De Simone and RenzoDB, Repository id 99015 | no | `4d5f222e305d32d5b8e7509021548ed2d4e491e80cfd665cc04da4b5b1c7fa77` |
| (53,15,9,19) | 1,277 | 1,298 | sum: (26,15,9,10)=494 (ours) + (27,15,9,10)=783 (ours) | yes | `aa9e95e7e53fcf85eecf4811ad73f52537f095c20941054c37b85a1a87bfbbf6` |
| (55,13,7,18) | 156 | 163 | sum: (29,13,7,10)=87 (ours) + (26,13,7,9)=69 by FrancoAtzeni, Repository id 63324 | no | `092329995e4866e2bc5b13a1ef074816aef6392ae950d9f6d4f31d211a813d7e` |
| (55,15,9,20) | 958 | 979 | sum: (26,15,9,10)=494 (ours) + (29,15,9,11)=464 by Sarg, Repository id 245518 | no | `b61aae19f4f2f26ea125a5f2bf8ad05a3cae826922fc06c6b43e6e331413e3f9` |
| (56,15,9,20) | 1,190 | 1,211 | sum: (26,15,9,10)=494 (ours) + (30,15,9,11)=696 by Sarg, Repository id 245521 | no | `420c231ca0359c53366b4db0cae494f9072a00d5f421f77a46693ec613a552fb` |
| (57,9,5,14) | 308 | 309 | sum: (31,9,5,8)=186 (ours) + (26,9,5,7)=122 by SG, Repository id 233694 | no | `3d1f44f459da1cce07966835ce1a07029913ec91a727920bdac98db4dd6fb238` |
| (58,9,5,14) | 330 | 338 | sum: (31,9,5,8)=186 (ours) + (27,9,5,7)=144 by SG, Repository id 233695 | no | `f9ac068b1e6a30f7ff8873bdbe89651b6587f023e0455eaac0d26dd67e87d574` |
| (58,11,5,13) | 158 | 162 | sum: (34,11,5,8)=102 (ours) + (24,11,5,6)=56 by FrancoAtzeni, Repository id 62882 | no | `a1c0188676fde9d181e52462db766a0f63ac836bad78a4b284e2d50c7f38e0c4` |
| (58,12,6,15) | 290 | 306 | sum: two copies of (29,12,6,8)=145 (ours) | yes | `b0ad4edced7306b49958636f9580d9bd8cb01686ecb8c453e16ec47f3b17f394` |
| (58,13,7,19) | 174 | 175 | sum: two copies of (29,13,7,10)=87 (ours) | yes | `6cf3ef2435792d67b7598a33f8fc8cd960249e8c00461c37ab3fcfe9737c42fc` |
| (58,15,9,20) | 1,768 | 1,789 | sum: (26,15,9,10)=494 (ours) + (32,15,9,11)=1274 by Giovanni Acerbi, Repository id 213413 | no | `c9086cf009f4c1bc5a37ab0d095bf07c506efecef0a7aa691e18ac0c5c683101` |
| (62,13,7,20) | 226 | 233 | sum: (29,13,7,10)=87 (ours) + (33,13,7,11)=139 by Terenzio Lazzarotto, Repository id 67002 | no | `29e63e8c71f20a4156e1a80ea805eb3af579d61681446ef411fb630bcc3754ad` |
| (62,13,8,20) | 1,665 | 1,685 | sum: (29,13,8,10)=754 (ours) + (33,13,8,11)=911 by Terenzio Lazzarotto, Repository id 216067 | no | `b3ba08a7b2395b63c701bda4ef81d8ce70ac8daed434967b42175c8439d8502a` |
| (71,12,6,18) | 328 | 340 | sum: (29,12,6,8)=145 (ours) + (42,12,6,11)=183 by FrancoAtzeni and Weber Azevedo, Repository id 228272 | no | `16f373a49cd0861726877ed75278446819decdb7b5852e55fd5adf1caed3a5a1` |
| (72,13,6,12) | 3,714 | 3,730 | sum: (39,13,6,7)=2028 (ours) + (33,13,6,6)=1686 by Sarg, Repository id 245609 | no | `dfedc39f1884969b18eaa11b33350d37573d377a135ae5a3ae5a9d9af2bd97c1` |
| (74,8,5,17) | 1,020 | 1,033 | sum: (28,8,5,7)=448 (ours) + two copies of (23,8,5,6)=286 by rené cadière, Repository id 223608 | no | `f611547d618e8db309ef2e93e8adc36b05ec6d97de0a3310de66dd8f7a81ac8c` |
| (75,8,5,17) | 1,117 | 1,120 | sum: (28,8,5,7)=448 (ours) + (23,8,5,6)=286 by rené cadière, Repository id 223608 + (24,8,5,6)=383 by rené cadière, Repository id 223915 | no | `ad5fe8ddcf3845e41b463ab8468fbf1e90796077d61b7a7537e5cef0994ea234` |
| (76,8,5,17) | 1,212 | 1,217 | sum: (28,8,5,7)=448 (ours) + (23,8,5,6)=286 by rené cadière, Repository id 223608 + (25,8,5,6)=478 by rené cadière, Repository id 223916 | no | `288487548a14bc5c93df57a3543ad1e2f7627c826b243b0e94161bca4e4ddb3b` |
| (76,12,6,17) | 868 | 878 | sum: (28,12,6,7)=336 (ours) + (48,12,6,11)=532 by SG, Repository id 75379 | no | `76fe3412dd763379a1761b5e98c3e71fb6d6d71072fb62272ce4003fa0f9cf59` |
| (77,8,5,17) | 1,309 | 1,312 | sum: (28,8,5,7)=448 (ours) + (24,8,5,6)=383 by rené cadière, Repository id 223915 + (25,8,5,6)=478 by rené cadière, Repository id 223916 | no | `7a34f24f49b0684423ea307946079005267b87c5b99ab6b506cafc10030d850a` |
| (77,12,6,20) | 317 | 319 | sum: (29,12,6,8)=145 (ours) + two copies of (24,12,6,7)=86 by FrancoAtzeni, Repository id 63300 | no | `8ac427299662147e744b96437501cf4d8d4c3681c1dc0577eb16b933c27a4691` |
| (78,8,5,17) | 1,404 | 1,408 | sum: (28,8,5,7)=448 (ours) + two copies of (25,8,5,6)=478 by rené cadière, Repository id 223916 | no | `97fc3e5ae5c70157bf32eb105fd044c4a32bb2de8445bcbe388b72f9f1ed6465` |
| (82,11,5,18) | 214 | 218 | sum: (34,11,5,8)=102 (ours) + two copies of (24,11,5,6)=56 by FrancoAtzeni, Repository id 62882 | no | `0ed8f3cf5a75772619e63d06bf5a12869adac6855ed17257fb05c4120643d41e` |
| (84,9,5,20) | 452 | 453 | sum: (31,9,5,8)=186 (ours) + (26,9,5,7)=122 by SG, Repository id 233694 + (27,9,5,7)=144 by SG, Repository id 233695 | no | `9f73c46aa796d83cf9e931d7d182ef614c0917eb1611d0657bcd55d8c1c9da47` |
| (85,9,5,20) | 474 | 482 | sum: (31,9,5,8)=186 (ours) + two copies of (27,9,5,7)=144 by SG, Repository id 233695 | no | `3f6163b4a1f2f398bd3e2009d24a049f49ee0684391d3dc61c1a2c4f1d503b54` |
| (85,13,6,14) | 4,197 | 4,213 | sum: (39,13,6,7)=2028 (ours) + (46,13,6,8)=2169 by Evandro De Simone, Repository id 69370 | no | `32a0796cd4d835325a26cb6c235c1bdb7f840b737bd0e268adccc83a627fde53` |

**Files.** The eighteen designs, and the five sums made only of our own parts, are in `designs/`. The other forty sums are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros, Unix line endings (LF, including after the last block) and its blocks in the downloaded order. Our own parts (25,15,9,10) and (27,15,9,10) are listed on the Covering Repository; the other parts of ours are in the table above.

**Checks.** The eighteen designs were checked in full, every m-set. Every part of every sum was also checked in full, so each sum is proved by construction. To check one again:

    ./vktmchk 29 12 6 8 145 "designs/29,12,06,08=145.txt"

## Forty-two designs added in version 1.25

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. Twelve were found with search software MOBLUEHQ developed for AL, its automated research system; two of these, (26,11,6,7) and (27,11,7,10), improve sizes we already held there. The other thirty are standard sums of the parts named, on separate points in the order written.

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (23,11,10,14) | 598 | 600 | computer search | yes | `397cfbcd21cbef5261e3dfa891d5575ede43b0f62ff1bd51d818ea9ae3408cf3` |
| (24,15,11,13) | 216 | 222 | computer search | yes | `577e9416a6e99a50d0a5a5ef8c9f0590568d6ac60e1ae9d783e21995ad372435` |
| (25,9,6,9) | 175 | 184 | computer search | yes | `1d2306257d8940bc79f90096a43875cbe45473ea92d65cd01d097bf794eb5831` |
| (25,14,11,14) | 350 | 358 | computer search | yes | `d11743b317a478eaf54806f42199b93d0e4e0b2c843fcc16a49eead61d084ce5` |
| (26,9,7,13) | 104 | 115 | computer search | yes | `cbf86e37787d077814f93c29a6b3611a2491998c7a0d799e8618f1c0b1b997fc` |
| (26,11,6,7) | 364 | 375 | computer search | yes | `2395857a9849774ba7815ccefa25b42fb472590e93ec972ca59f68cf47154a79` |
| (26,11,10,16) | 494 | 515 | computer search | yes | `5367c28b47ac46081d001c6fb349fdf693e4fb4c8941ae92d9e3ec3976316da8` |
| (27,9,5,8) | 81 | 90 | computer search | yes | `8530a0eb09db2659f67e9e6ae47e53e66ae3a1eae14d1220e20737ed3a77bc36` |
| (27,11,7,10) | 216 | 234 | computer search | yes | `fd97d0f242c830b9e4c55da84b4ecdb3fe9536e16dedd89a7f55b1d903117679` |
| (28,12,6,8) | 112 | 120 | computer search | yes | `d6f547a2a9ce4de5562eb862ee1cef02748b70311ccc61ccdefc178c970add24` |
| (28,12,10,17) | 140 | 148 | computer search | yes | `91e5dcb2c6e45cfac0728f3140c97c6feaab51b59cb4edf8b56e7dc8e4b96dd8` |
| (29,11,7,10) | 406 | 416 | computer search | yes | `7d7098a7dd4af8e3c3c003718f6e397203d8d10c36872550d21a9afee15c4e3f` |
| (43,9,6,15) | 247 | 256 | sum: (25,9,6,9)=175 (ours) + (18,9,6,7)=72 by rené cadière, Repository id 231214 | no | `01f4d5405d61046a93f535b0c15144ff0dabaf69d664511156107359c8e7f58f` |
| (44,9,6,15) | 314 | 318 | sum: (25,9,6,9)=175 (ours) + (19,9,6,7)=139 by rené cadière, Repository id 232569 | no | `6fcf43226094ba4844046607f331053816387f0335cb68aa1b517184dec2d5a6` |
| (45,9,6,15) | 369 | 378 | sum: (25,9,6,9)=175 (ours) + (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `6c322819e01c070b68020821dcad3c13864cf53b61a7eee1b5781591a9de1355` |
| (47,11,6,12) | 585 | 596 | sum: (26,11,6,7)=364 (ours) + (21,11,6,6)=221 by Jan de Heer and Steve Muir (listed as Known design), Repository id 173832 | no | `5a34d286fe38eb7e2e144abc7dab34e7dc9da07d5269057eaa23a932b3f4025d` |
| (49,9,5,14) | 133 | 134 | sum: (27,9,5,8)=81 (ours) + (22,9,5,7)=52 by FrancoAtzeni, Repository id 61235 | no | `62d3f688fefec47d0c72b3bfe0b1160777ea4928effd169dd98e7d32e4ac6fa8` |
| (49,11,6,12) | 770 | 781 | sum: (26,11,6,7)=364 (ours) + (23,11,6,6)=406 by Wynand van Staden, Repository id 224779 | no | `2622dccabbb14d5914befd86770734c2f902fa2ad1f2d016b462add22cea3342` |
| (50,9,5,14) | 142 | 151 | sum: (27,9,5,8)=81 (ours) + (23,9,5,7)=61 by Nino Aspesi (listed as Known design), Repository id 34201 | no | `084079a16f759f9786334b35052315a66df454a760d8d5bac1c2d06614e5f64e` |
| (50,9,6,17) | 350 | 355 | sum: two copies of (25,9,6,9)=175 (ours) | yes | `ca9a3075cb3ef49ca3d885aba8f061698db1cb56195c92707e477fd9d57ac30b` |
| (50,11,7,18) | 332 | 346 | sum: (27,11,7,10)=216 (ours) + (23,11,7,9)=116 by Terenzio Lazzarotto, Repository id 45225 | no | `76c7c9b5842fd3258635765e8e0fc53a850269907c7c338605f60854e35f69dc` |
| (50,12,6,13) | 269 | 277 | sum: (28,12,6,8)=112 (ours) + (22,12,6,6)=157 by Jan de Heer and Steve Muir (listed as Known design), Repository id 174581 | no | `08132ad0188526eb23e621771f7d53689d4f4f551d6ffbe60ada842bc2cfbfc2` |
| (51,9,5,14) | 164 | 169 | sum: (27,9,5,8)=81 (ours) + (24,9,5,7)=83 by Nino Aspesi, Moreno Paramini and TarulliG (listed as Known design), Repository id 34210 | no | `6ae0ffbd3234ed20e5d16e9f6ce4de1d9f4610327e00d16ed27e44274ffe85a6` |
| (51,9,6,15) | 934 | 943 | sum: (25,9,6,9)=175 (ours) + (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `eeb361ce8982bd4fff0ac583d97e957bf87dfb3fee0cc1f244d2efa68a629c2c` |
| (51,11,7,17) | 657 | 667 | sum: (29,11,7,10)=406 (ours) + (22,11,7,8)=251 by FrancoAtzeni and Evandro De Simone, Repository id 232857 | no | `d702f8708118785efe9ba1ebe66401ab5965804fe0ed0ab175ee15687447b4db` |
| (51,11,7,18) | 406 | 424 | sum: (27,11,7,10)=216 (ours) + (24,11,7,9)=190 by RenzoDB and New Base, Repository id 75370 | no | `fb8c604977442c2447899846df13040552aee8e7bf5790429057fb2761d42573` |
| (52,9,6,18) | 303 | 310 | sum: (25,9,6,9)=175 (ours) + (27,9,6,10)=128 by Nino Aspesi (listed as Known design), Repository id 33503 | no | `d498b0585503e4cd2e8f2795c94c65ff866e1576e29868ddfe0b577793962c9d` |
| (52,11,7,18) | 492 | 498 | sum: (27,11,7,10)=216 (ours) + (25,11,7,9)=276 by Terenzio Lazzarotto, Repository id 48162 | no | `fc9ea510d913fb1456b172467a50a93d8df29aa3c4ce5f9a4d09a3d4d1df037c` |
| (52,12,6,14) | 198 | 206 | sum: (28,12,6,8)=112 (ours) + (24,12,6,7)=86 by FrancoAtzeni, Repository id 63300 | no | `6b1242e3e531059f5dc671b149ec06c0166d1a2d7d7e5a22d87fbb9f8de1c15e` |
| (53,9,5,14) | 203 | 207 | sum: (27,9,5,8)=81 (ours) + (26,9,5,7)=122 by SG, Repository id 233694 | no | `c6061154737c627057f902874ee1f04dcd722ebb2052f3f1fb13d62f2399d38a` |
| (54,11,7,19) | 432 | 443 | sum: two copies of (27,11,7,10)=216 (ours) | yes | `6b7286fd9fa232f4ba749eb5107606b28f1c6cd02a9484e408a9fbf5136d0134` |
| (58,11,7,19) | 812 | 826 | sum: two copies of (29,11,7,10)=406 (ours) | yes | `f799840819d635bbbdaab88dec62c21da71d6f4d904ae01641301035c11107ed` |
| (59,11,7,19) | 951 | 961 | sum: (29,11,7,10)=406 (ours) + (30,11,7,10)=545 by RenzoDB and New Base, Repository id 215624 | no | `8f8c6cdb5406640a4b1c691c359f3f6fc39b6f4f1376d90708433e17db28092b` |
| (59,11,7,20) | 626 | 644 | sum: (27,11,7,10)=216 (ours) + (32,11,7,11)=410 by RenzoDB and Giovanni Acerbi, Repository id 74930 | no | `18a3da0b3707f2ef9e3ff18a014ed75c30f65b1f2aeca60dd347dbb1d8abd67c` |
| (61,11,7,20) | 816 | 826 | sum: (29,11,7,10)=406 (ours) + (32,11,7,11)=410 by RenzoDB and Giovanni Acerbi, Repository id 74930 | no | `d2a08a8630abaf81e37d062b62ca328feac719e34cd8a4a7e04c1e69aa515d01` |
| (70,11,6,17) | 991 | 1,002 | sum: (26,11,6,7)=364 (ours) + (44,11,6,11)=627, the Repository's own sum (listed as Known design, id 225065) of (21,11,6,6) by Jan de Heer and Steve Muir and (23,11,6,6) by Wynand van Staden | no | `e1c3b54e6cec2942863a57e5b3f37de6a123b5de3da74d91176faf951450ebd3` |
| (70,12,6,18) | 295 | 303 | sum: (28,12,6,8)=112 (ours) + (42,12,6,11)=183 by FrancoAtzeni and Weber Azevedo, Repository id 228272 | no | `ea8d3f5305aae7f569c28f68557a5b1febcad813b13787bf734c99b394024e93` |
| (72,11,6,17) | 1,176 | 1,187 | sum: (26,11,6,7)=364 (ours) + (46,11,6,11)=812, the Repository's own sum (listed as Known design, id 225067) of two copies of (23,11,6,6) by Wynand van Staden | no | `5a31cc100c2a9ab030ae6f0b3f5fe9429c84a10f9865ce6f3b2df35b40e6ec75` |
| (73,9,5,20) | 203 | 209 | sum: (27,9,5,8)=81 (ours) + two copies of (23,9,5,7)=61 by Nino Aspesi (listed as Known design), Repository id 34201 | no | `9c5e97c97358b6cbd4606df45faadc2ec8c15d08264515e6315f6e2d51827b37` |
| (74,9,5,20) | 225 | 226 | sum: (27,9,5,8)=81 (ours) + (23,9,5,7)=61 by Nino Aspesi (listed as Known design), Repository id 34201 + (24,9,5,7)=83 by Nino Aspesi, Moreno Paramini and TarulliG (listed as Known design), Repository id 34210 | no | `0cd78f4cf169d3b4befe23f27a034bda2725c33cb59c9a393802c4e2105afbc6` |
| (76,12,6,20) | 284 | 292 | sum: (28,12,6,8)=112 (ours) + two copies of (24,12,6,7)=86 by FrancoAtzeni, Repository id 63300 | no | `6ee12f44b1fb21c6f613c35b91815a65add3402e077d6864152e461d9ef58e23` |
| (79,9,5,20) | 325 | 329 | sum: (27,9,5,8)=81 (ours) + two copies of (26,9,5,7)=122 by SG, Repository id 233694 | no | `a1a8ce844faf1d60e5249889ad8dc3887edf90e18e383d1d77b06061cdf9b036` |

**Files.** The twelve designs, and the three sums made only of our own parts, are in `designs/`. The other twenty-seven sums are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros, Unix line endings (LF, including after the last block) and its blocks in the downloaded order. Our own parts are in the table above.

**Checks.** The twelve designs were checked in full, every m-set. Every part of every sum was also checked in full, so each sum is proved by construction. To check one again:

    ./vktmchk 27 9 5 8 81 "designs/27,09,05,08=81.txt"

## Fifty designs added in version 1.26

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. Six were found with search software MOBLUEHQ developed for AL, its automated research system; one of these, (27,15,8,9), replaces a design of ours that was the listed size when read. The other forty-four are standard sums of the parts named, on separate points in the order written. Two of them, (77,12,5,10) and (79,12,5,10), replace larger sums given earlier in this file (2,078 blocks in version 1.22 and 2,384 in version 1.21).

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (26,9,6,8) | 572 | 585 | computer search | yes | `b449372049160f2da0cf49955d5b05f2a323f162e3fd33839a6ef2a29eef723a` |
| (27,15,8,9) | 297 | 312 | computer search | yes | `b2a01bc28d24eec56c85a980b7c3dd67b8671b3e739cf148864862c8b7095729` |
| (31,11,6,9) | 186 | 190 | computer search | yes | `8fb54da8bf30f69591be70ffc33ceba7ee46dd738fd060001bc6f7f93019d893` |
| (31,12,5,6) | 186 | 189 | computer search | yes | `02fd53f0a79c405f297f75ea494a85b340e7f867b4e08c5ecfdbd6f7b85b9faa` |
| (40,11,5,6) | 1,360 | 1,387 | computer search | yes | `d1cd4b8b769bff2a2fb360c682e3cb2b5ee21c1e208b0d6be08304f1ebf474c9` |
| (42,12,5,6) | 1,092 | 1,115 | computer search | yes | `85439e801df0880727c85ad216684437e3e957a8281fbaf3285e8238b3a25dd9` |
| (46,11,6,13) | 264 | 275 | sum: (27,11,6,8)=162 (ours) + (19,11,6,6)=102 by Rade Belic (listed as Known design), Repository id 173808 | no | `39b1682e0ab19b598185fbcc02e8de7eb7a8c7c01d22095311aa4d7a7a471100` |
| (48,11,6,13) | 383 | 388 | sum: (27,11,6,8)=162 (ours) + (21,11,6,6)=221 by Jan de Heer and Steve Muir (listed as Known design), Repository id 173832 | no | `fd43ed77150924d3e5eab937b69535caf2174a49b031eb0b4d09ff5b9a352141` |
| (49,8,5,12) | 572 | 582 | sum: (26,8,5,7)=286 (ours) + (23,8,5,6)=286 by rené cadière, Repository id 223608 | no | `33602a2a5ca53305b11ad6b4dc4eb5f4ed0bd7a9068574b09929670571068974` |
| (50,11,6,14) | 288 | 292 | sum: (31,11,6,9)=186 (ours) + (19,11,6,6)=102 by Rade Belic (listed as Known design), Repository id 173808 | no | `e6911f300363b8f6ec12906cf83614b2fc2e4f6f517278d2a11d54b9352d1d3e` |
| (50,11,8,20) | 1,173 | 1,189 | sum: (27,11,8,11)=783 (ours) + (23,11,8,10)=390 by SG, Repository id 233037 | no | `af3a8591bc31d6d6e392e1d59df6ae65b9e1eb1baac527d643a3b4e26c430680` |
| (50,15,8,16) | 495 | 510 | sum: (27,15,8,9)=297 (ours) + (23,15,8,8)=198 by Luciano R., Repository id 255672 | no | `d5458d7b75a876bdce52afcb53623c648fc4200490789ca473c00687a749512c` |
| (51,11,8,20) | 1,426 | 1,445 | sum: (27,11,8,11)=783 (ours) + (24,11,8,10)=643 by Terenzio Lazzarotto, Repository id 54376 | no | `d95c63d16cc4d91c0cbf1a6a60a9d85aa8271a264d05e4bd2026e700e5a518eb` |
| (51,15,8,16) | 621 | 636 | sum: (27,15,8,9)=297 (ours) + (24,15,8,8)=324 by Sveta Marjanovic (listed as Known design), Repository id 205994 | no | `bcd5a2a915cb920ada5a67eea8ac06b177caed0cd5926a8c8ccb3a317804fc52` |
| (52,9,6,14) | 1,331 | 1,344 | sum: (26,9,6,8)=572 (ours) + (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `4520e8664cea8a9ff26d5d0460af43db76be5b34a5a601f36fe076d0a97249b7` |
| (52,15,8,16) | 757 | 772 | sum: (27,15,8,9)=297 (ours) + (25,15,8,8)=460 by Alessandro Jurcovich, Repository id 213056 | no | `204a900ec03eb9600d3b0bd252cb6d78546ae8a919f1ac3e3f652ef244f13b72` |
| (55,11,5,13) | 118 | 119 | sum: (31,11,5,8)=62 (ours) + (24,11,5,6)=56 by FrancoAtzeni, Repository id 62882 | no | `6cceaf35a5397e39266e8da79793b090ccb888e8ec7bffa0346bf1467ca3147f` |
| (55,11,6,15) | 378 | 389 | sum: (28,11,6,8)=216 (ours) + (27,11,6,8)=162 (ours) | yes | `32e8923681756bf61bf76cc7020a2823ee3c33db74f497e06fa81ea7a738fbc6` |
| (55,12,5,10) | 272 | 275 | sum: (31,12,5,6)=186 (ours) + (24,12,5,5)=86 by JCD article (listed as Known design), Repository id 151819 | no | `877f28d5c4a1f9c8b7e1627599e2e72f782038838d3dc4214d80ccf267e6bd03` |
| (56,11,5,14) | 96 | 97 | sum: (31,11,5,8)=62 (ours) + (25,11,5,7)=34 by FrancoAtzeni and rené cadière, Repository id 235786 | no | `9af53f488d8b96d8e9b66567b9d0d056c3630888b0925613f1b4bfaad76cb780` |
| (56,11,6,16) | 275 | 278 | sum: (31,11,6,9)=186 (ours) + (25,11,6,8)=89 by FrancoAtzeni, Repository id 211791 | no | `0102bc37d99f56fc21e9528d36006b51c73e2f77463e1f5de4c5e1af2d095804` |
| (58,11,6,16) | 348 | 363 | sum: (31,11,6,9)=186 (ours) + (27,11,6,8)=162 (ours) | yes | `8fc1f5bf2b13db6a34b372dd205e552515cd38a1c9f706ee13e492df761bf2cb` |
| (59,11,6,16) | 402 | 406 | sum: (31,11,6,9)=186 (ours) + (28,11,6,8)=216 (ours) | yes | `1e69b7bc80c77f506862aa89bc51f1bf3ae0a97057f55cb07fb62b5d225c310b` |
| (61,11,6,17) | 336 | 340 | sum: (31,11,6,9)=186 (ours) + (30,11,6,9)=150 by FrancoAtzeni, Repository id 63459 | no | `09dbdd72654e1ad663ccf7387ef4fc38193435fc06ec71ed9e14d262c2672848` |
| (62,11,6,17) | 372 | 380 | sum: two copies of (31,11,6,9)=186 (ours) | yes | `1124c7cad44a8202b802c44525c7dc929efe29ccdd9a3f075d0344c1797c361c` |
| (63,11,6,17) | 428 | 432 | sum: (31,11,6,9)=186 (ours) + (32,11,6,9)=242 by FrancoAtzeni, Repository id 211937 | no | `ef88b8c88c1a498286a9989790c5d9aa9ff79eecabe6197af8c501c967549682` |
| (63,15,8,19) | 806 | 815 | sum: (36,15,8,11)=509 by Giovanni Acerbi, Repository id 213210 + (27,15,8,9)=297 (ours) | no | `d0a761d339e2b7bddd2e3f941cf3fa389016f60123640a5db7c777de0bdeff2c` |
| (64,11,6,17) | 483 | 484 | sum: (31,11,6,9)=186 (ours) + (33,11,6,9)=297 by FrancoAtzeni and Evandro De Simone, Repository id 212016 | no | `c404e272a29ed829482c68006a6d877728dccf449d819879ec6ecf1417119e00` |
| (64,15,8,19) | 935 | 950 | sum: (37,15,8,11)=638 by Giovanni Acerbi, Repository id 213261 + (27,15,8,9)=297 (ours) | no | `1d7ce9e6765dc0e6278e4c43b66161663cd0bfd65ec66d5378182efeaeefe9fc` |
| (65,11,6,18) | 364 | 368 | sum: (31,11,6,9)=186 (ours) + (34,11,6,10)=178 by Terenzio Lazzarotto, Repository id 61719 | no | `da61a2ee400bac98d85330f78cfbb504b6a1b99e10d8b4679fc1015fca51afa1` |
| (65,15,8,20) | 652 | 667 | sum: (38,15,8,12)=355 by Giovanni Acerbi, Repository id 213404 + (27,15,8,9)=297 (ours) | no | `a5709b31ccbb3bf662ce2da6ba93bc877f20ea2644db9fd181306a18270617b5` |
| (67,12,5,12) | 308 | 311 | sum: (31,12,5,6)=186 (ours) + (36,12,5,7)=122 by Evandro De Simone, Repository id 100948 | no | `620d3699705cda0269e6e7d50b618a0c93e34ac1cd17ebdad5df22051fcfd1ce` |
| (69,11,6,19) | 390 | 394 | sum: (31,11,6,9)=186 (ours) + (38,11,6,11)=204 by Terenzio Lazzarotto, Repository id 69010 | no | `cec6be23644a2a8fb40deac3249309831c5eea41defa6fc27acb0793b6a7f177` |
| (69,12,5,12) | 388 | 391 | sum: (31,12,5,6)=186 (ours) + (38,12,5,7)=202 by Terenzio Lazzarotto, Repository id 100969 | no | `6758204ac3aa7bf09686714c39569f93787e9f60a197eb92b592db823a56fdcf` |
| (71,11,5,10) | 2,014 | 2,041 | sum: (40,11,5,6)=1360 (ours) + (31,11,5,5)=654 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150554 | no | `3f283e9517ba2528f0e884966ce176a5ca76f5e6ec87c25658a0c80bd6092b83` |
| (72,8,5,17) | 858 | 868 | sum: (26,8,5,7)=286 (ours) + two copies of (23,8,5,6)=286 by rené cadière, Repository id 223608 | no | `2bcbf9be037a3416dc6735cd4254f92a793e8e1abbc83ad32dd84f07e1f642fe` |
| (73,11,5,10) | 2,394 | 2,421 | sum: (40,11,5,6)=1360 (ours) + (33,11,5,5)=1034 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150599 | no | `8aad1aab9ed2d0e261def161aa49cf442cf1265060ddc71f978ff99ececf9d99` |
| (73,11,6,20) | 426 | 439 | sum: (54,11,6,15)=324 (ours) + (19,11,6,6)=102 by Rade Belic (listed as Known design), Repository id 173808 | no | `d90aee50bcaed72ae1b569fe3077021c8944c5a4ceca63f83e0ce746c450dd57` |
| (74,11,6,20) | 480 | 491 | sum: (28,11,6,8)=216 (ours) + (27,11,6,8)=162 (ours) + (19,11,6,6)=102 by Rade Belic (listed as Known design), Repository id 173808 | no | `806d415358014613d49f846bbe89da9a4ad76c4fd30a742ccf5e3addef881ae7` |
| (75,12,5,10) | 1,748 | 1,770 | sum: (42,12,5,6)=1092 (ours) + (33,12,5,5)=656 by Bluskov and Sidorenko, Repository id 221917 | no | `59dad3662f69d6960161bf2d63e089c146a664cfe9cd65169c5bb1b9fbebac45` |
| (76,11,6,20) | 599 | 604 | sum: (28,11,6,8)=216 (ours) + (27,11,6,8)=162 (ours) + (21,11,6,6)=221 by Jan de Heer and Steve Muir (listed as Known design), Repository id 173832 | no | `6c7bb2c063e98999e5230f964d7b2d35cfd208760bf5ac46a7169f428d76fa2a` |
| (76,13,5,10) | 1,162 | 1,197 | sum: (42,13,5,6)=714 (ours) + (34,13,5,5)=448 by Tianyi Z., Repository id 238028 | no | `9c78cf8e525f682df23676feb6458ae896ee8c4ecc369fcf3affed58d960a6e5` |
| (77,12,5,10) | 2,058 | 2,081 | sum: (42,12,5,6)=1092 (ours) + (35,12,5,5)=966 by Marco Meoli (listed as Known design), Repository id 151968 | no | `cba9a0a5dd6d834ef54beceafa204cd7395cb0a85ccef2b6414998886da5d2d9` |
| (78,9,6,20) | 2,090 | 2,103 | sum: (26,9,6,8)=572 (ours) + two copies of (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `7196680468dd6d6209568226b7ea7d4ba886afa8e66a324c085c0dc35f34f40e` |
| (78,12,5,10) | 2,186 | 2,209 | sum: (42,12,5,6)=1092 (ours) + (36,12,5,5)=1094 by FrancoAtzeni, Jan de Heer and Steve Muir, Repository id 221636 | no | `fbcd939dcb8550e752015fcc0148eddf923d46f5eb872ec57f11b81364fcf355` |
| (79,11,5,18) | 174 | 175 | sum: (31,11,5,8)=62 (ours) + two copies of (24,11,5,6)=56 by FrancoAtzeni, Repository id 62882 | no | `3ecb82a4ffafbf72fcb6dfcadc643a42c9da37add3aaf35110d71765bc9f4749` |
| (79,12,5,10) | 2,379 | 2,401 | sum: (42,12,5,6)=1092 (ours) + (37,12,5,5)=1287 by Dan M, Repository id 244386 | no | `e9a5d978c112553751f9eda6b0d8c8c66057150e4b281659b4ae907105cd81bc` |
| (79,12,5,14) | 358 | 361 | sum: (31,12,5,6)=186 (ours) + (48,12,5,9)=172 by Terenzio Lazzarotto, Repository id 61667 | no | `1e7f2cfaef4eb64964f3389a8fa10c06aaf19775e078e5211b01d9ed52248ace` |
| (86,11,5,12) | 2,463 | 2,465 | sum: (40,11,5,6)=1360 (ours) + (46,11,5,7)=1103 by Terenzio Lazzarotto, Repository id 250324 | no | `90dc7ba6b688e12532a754d490fc394ec634be959d1ef37549ffc9702a231463` |
| (90,11,5,12) | 3,090 | 3,117 | sum: (40,11,5,6)=1360 (ours) + (50,11,5,7)=1730 by Terenzio Lazzarotto, Repository id 250327 | no | `6c9e45560007de5989049bf5f1ab2460c0a1622aff1a32aac36182993cd2e5b1` |

**Files.** The six designs, and the four sums made only of our own parts, are in `designs/`. The other forty sums are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros, Unix line endings (LF, including after the last block) and its blocks in the downloaded order. Our own part (28,11,6,8) is listed on the Covering Repository; our other parts are in the tables of this file.

**Checks.** The six designs were checked in full, every m-set. Every part of every sum was also checked in full, so each sum is proved by construction. To check one again:

    ./vktmchk 31 12 5 6 186 "designs/31,12,05,06=186.txt"

## Fourteen designs added in version 1.27

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. Six were found with search software MOBLUEHQ developed for AL, its automated research system; one of these, (28,11,8,11), replaces a design of ours that was the listed size when read. (27,12,11,18) is the complement of our (27,15,8,9) from version 1.26, and also replaces a listed design of ours. The other seven are standard sums of the parts named, on separate points in the order written. Four of them, (87,13,5,12), (88,13,5,12), (89,13,5,12) and (90,13,5,12), replace larger sums given earlier in this file (1,073, 1,153, 1,228 and 1,302 blocks).

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (24,8,7,12) | 360 | 363 | computer search | yes | `4dbd6faa006aaff6b3061819f4a20480cbabff3d6dc54115bf9e8b3babd3215a` |
| (25,9,6,8) | 425 | 433 | computer search | yes | `81578c1c1ee3fb39875cfcc7659bfea96aa90fab22ea8440b7c4ad987b34e36a` |
| (27,11,5,6) | 135 | 136 | computer search | yes | `776b487bc0e3aa1324f1ea3662b987087cb9c9985f330cd912d66c5932ae8fe5` |
| (27,12,11,18) | 297 | 312 | complement of (27,15,8,9)=297 (ours, version 1.26): each block is replaced by the 12 points it leaves out | yes | `b899164a906c59f4a0d4d4381733703eafce3ed3522e45c16eeae3e1f5111bbe` |
| (28,11,8,11) | 1,120 | 1,134 | computer search | yes | `63e129b34f080ef3f215bbad7d8ea4597d35d269177b1ec99a35c047579d64ae` |
| (40,13,5,6) | 520 | 552 | computer search | yes | `69704a717c64c9d2c39ca3b9c232b606e8eacdbb8f78e52b2e30337d31c53eac` |
| (40,13,6,7) | 2,400 | 2,402 | computer search | yes | `a847e1106520faeca8f9704e9092ccbc38751494045f20b839bdb016cc57cb57` |
| (73,13,5,10) | 906 | 916 | sum: (40,13,5,6)=520 (ours) + (33,13,5,5)=386 by Tianyi Z., Repository id 238021 | no | `33a6f6dba7978aaf3458de035f1c3134d9caf36f275dd81d8a4ef6d6bdac7ede` |
| (74,13,5,10) | 968 | 1,000 | sum: (40,13,5,6)=520 (ours) + (34,13,5,5)=448 by Tianyi Z., Repository id 238028 | no | `1a96b320e48e6950c5d5dd74766ee79094414032447a8b1664e04ff21bbc29d1` |
| (86,13,5,12) | 978 | 981 | sum: (46,13,5,7)=458 by Terenzio Lazzarotto, Repository id 237308 + (40,13,5,6)=520 (ours) | no | `a6267b6977cae20699e5e4e1bce47be50536ff0da00dfdb38e251403b694c1f0` |
| (87,13,5,12) | 1,058 | 1,081 | sum: (47,13,5,7)=538 by Terenzio Lazzarotto, Repository id 67645 + (40,13,5,6)=520 (ours) | no | `20a6a843574e3a17dfb8032c319210ad4033e05d6aa6dda66a193b2790cbb718` |
| (88,13,5,12) | 1,133 | 1,155 | sum: (48,13,5,7)=613 by Evandro De Simone, Repository id 101024 + (40,13,5,6)=520 (ours) | no | `71787ef40e58d2cf3bf03bedf2283a814867cb389dfc0f2372d8a4fa9cdd5be9` |
| (89,13,5,12) | 1,207 | 1,239 | sum: (49,13,5,7)=687 by Terenzio Lazzarotto, Repository id 67907 + (40,13,5,6)=520 (ours) | no | `e0bf0106faa25dab7bc9a07cdaf80857f3d7e36482287a85f2c7deb6f8d8bdc6` |
| (90,13,5,12) | 1,300 | 1,316 | sum: (50,13,5,7)=780 by Evandro De Simone, Repository id 101025 + (40,13,5,6)=520 (ours) | no | `09f7aeef98f7600f544c73653f9edd8509e7385349cdac9b13a10d233f3424ea` |

**Files.** The six designs found by search and the complement are in `designs/`. The seven sums are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros, Unix line endings (LF, including after the last block) and its blocks in the downloaded order. Our own part (40,13,5,6) is in the table above. The complement's blocks are not in the same order as the blocks of (27,15,8,9).

**Checks.** The six designs and the complement were checked in full, every m-set. Every part of every sum was also checked in full, so each sum is proved by construction. To check one again:

    ./vktmchk 27 11 5 6 135 "designs/27,11,05,06=135.txt"

## Twenty-one designs added in version 1.28

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. All are standard sums of the parts named, on separate points in the order written, and each uses one of the designs added in version 1.27. Three of them, (50,11,8,19), (52,11,8,20) and (53,11,8,20), replace larger sums given in `../vktm-sums/SUMS.md` (2,039, 1,777 and 2,159 blocks).

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (42,8,7,20) | 643 | 646 | sum: (24,8,7,12)=360 (ours) + (18,8,7,9)=283 by rené cadière, Repository id 218920 | no | `e5d4b5eba8d77de76b743d95f0e0f84791bf7083f8b902bdf69d53daf4428949` |
| (45,9,6,14) | 619 | 620 | sum: (25,9,6,8)=425 (ours) + (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `22c24f3bbe51ef3579e8323964da2f45fbaeb81e3aca606905d30be0816ab6cd` |
| (46,9,6,14) | 719 | 727 | sum: (25,9,6,8)=425 (ours) + (21,9,6,7)=294 by rené cadière, Repository id 232599 | no | `89437b990cb720ed9c810b390a884fb027c6a2c576857b8beddec6bb569147f3` |
| (47,9,6,14) | 828 | 836 | sum: (25,9,6,8)=425 (ours) + (22,9,6,7)=403 by rené cadière, Repository id 232601 | no | `cf1022aa8fb290e20521f90b67da0d0e9856db8dd14da14f2bfc539e52854176` |
| (50,11,5,10) | 266 | 267 | sum: (27,11,5,6)=135 (ours) + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `fb50af4220f7418a31fb39fb7a7e20eae32e7c1bd647e79d13be2e288b56ccad` |
| (50,11,8,19) | 2,025 | 2,039 | sum: (28,11,8,11)=1120 (ours) + (22,11,8,9)=905 by SG, Repository id 234586 | no | `44c651e04d319b9dbc52ba5bfaec1b38436a6bd9eb40bd542a9b1978c503e36c` |
| (51,9,6,14) | 1,184 | 1,192 | sum: (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 + (25,9,6,8)=425 (ours) | no | `6a8ce7e1c5a9608a17d92ac7c596183bb4694e1dc04242a17be141ca1183e587` |
| (52,11,8,20) | 1,763 | 1,777 | sum: (28,11,8,11)=1120 (ours) + (24,11,8,10)=643 by Terenzio Lazzarotto, Repository id 54376 | no | `4a57a9e126338a2a5270275f2262931da651e8b7072e6b0b0a9978c6a34bd22a` |
| (53,11,8,20) | 2,145 | 2,159 | sum: (28,11,8,11)=1120 (ours) + (25,11,8,10)=1025 (ours) | yes | `bd5a8c980e5bc94250ea102d7a7e8c2613cdcb0a4dd2a1da3b3f636879f68f46` |
| (60,11,5,12) | 268 | 269 | sum: (33,11,5,7)=133 by SG and FrancoAtzeni, Repository id 233041 + (27,11,5,6)=135 (ours) | no | `41d8833e974973d03edf6868581a9393c196207072ca3e5c68c22205eff95112` |
| (65,9,6,20) | 813 | 814 | sum: (25,9,6,8)=425 (ours) + two copies of (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `6a974158fb98bfa731a4cb29c9eea58bb326513c8c1c2edd989eeda29964c2e5` |
| (66,9,6,20) | 913 | 914 | sum: (25,9,6,8)=425 (ours) + (21,9,6,7)=294 by rené cadière, Repository id 232599 + (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `253871fc780e53a2b9eb82d9268d099071b2907ed9287dde9e355c04203376f0` |
| (67,9,6,20) | 1,013 | 1,021 | sum: (25,9,6,8)=425 (ours) + two copies of (21,9,6,7)=294 by rené cadière, Repository id 232599 | no | `e2c98af473f3632ca1de15bb0ee5646419770f10568d188402f2204413f14cf3` |
| (71,9,6,20) | 1,378 | 1,379 | sum: (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 + (25,9,6,8)=425 (ours) + (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `a2552f1cad0ff02514bbb0dd8d370beb885756ed5ca233b2a4ef48daf5763d78` |
| (72,9,6,20) | 1,478 | 1,486 | sum: (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 + (25,9,6,8)=425 (ours) + (21,9,6,7)=294 by rené cadière, Repository id 232599 | no | `a8ca42bf9009876004d4d8bbaa39802abde5d1a96743a5ebce497225c7312ccf` |
| (73,9,6,20) | 1,587 | 1,595 | sum: (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 + (25,9,6,8)=425 (ours) + (22,9,6,7)=403 by rené cadière, Repository id 232601 | no | `30be3e4303acf80b30688dc0eb32c3cdbd88af9910cc26f78fad014301f2e2a9` |
| (73,11,5,14) | 397 | 398 | sum: (27,11,5,6)=135 (ours) + two copies of (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `a1b99b19f751afc0ca7bb53fddc65f97af811247566c6e8a3b72cdeae0ea69df` |
| (73,13,6,12) | 4,086 | 4,088 | sum: (40,13,6,7)=2400 (ours) + (33,13,6,6)=1686 by Sarg, Repository id 245609 | no | `ea7669a1692b9b779b79bb19e139faa69c36de6c9bd493fe2cd8f04a4e9763ce` |
| (77,9,6,20) | 1,943 | 1,951 | sum: two copies of (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 + (25,9,6,8)=425 (ours) | no | `5586bf26f70c6b501ea2d70de00483d2e944993d886477b89de127444f0dcbb1` |
| (83,11,5,16) | 399 | 400 | sum: (33,11,5,7)=133 by SG and FrancoAtzeni, Repository id 233041 + (27,11,5,6)=135 (ours) + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `23b6d646943149cc5b4eb62fff541657fad385da654f4ed1907d0ecd701f628e` |
| (86,13,6,14) | 4,569 | 4,571 | sum: (46,13,6,8)=2169 by Evandro De Simone, Repository id 69370 + (40,13,6,7)=2400 (ours) | no | `5d382c0ab23e301744aaa368cf600db83bf5641daee2164b5a687da40c812b42` |

**Files.** (53,11,8,20), made only of our own parts, is in `designs/`. The other twenty are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros, Unix line endings (LF, including after the last block) and its blocks in the downloaded order. Our own part (25,11,8,10) is listed on the Covering Repository; our other parts are in the version 1.27 table above.

**Checks.** Every part of every sum was checked in full, every m-set, so each sum is proved by construction.

## Twenty-nine designs added in version 1.29

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. Twenty-seven were found with search software MOBLUEHQ developed for AL, its automated research system. AL made the other two, (26,11,5,6) and (32,14,6,8), from larger designs of ours, named in the table. For seven of the 29, the listed design was our own earlier upload: (26,10,7,12), (26,12,11,16), (29,13,7,8), (30,10,5,8), (32,10,5,8), (33,14,6,8) and (34,11,5,8).

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (25,9,8,14) | 300 | 308 | computer search | yes | `596b9609a1d7d6584ba43d32669f03c7e35fd74a78803ea06b4a65784c244dcc` |
| (26,7,6,11) | 494 | 502 | computer search | yes | `c6309ec90302481297a290c04496010854a70e3585ef54516489b937e23f9e92` |
| (26,7,6,12) | 260 | 263 | computer search | yes | `3f325aab57d9943a9fff9f13224acba9f73434af39474fb109d2aad82d1d6301` |
| (26,8,5,8) | 130 | 142 | computer search | yes | `7b56c36e5a8ba5aa9e2d940323517d4083d48c8497791cf1505f21a7a1f5b84b` |
| (26,10,7,12) | 75 | 78 | computer search | yes | `4f63f2bbb3bc803797f43c183d5ef290eb3122778b379a94ccd01112d5df4b64` |
| (26,10,9,17) | 104 | 109 | computer search | yes | `1470d5ac90c89818c7846ac1fcb22d5a6e737dbb339ea8317fae8a81e4dff88c` |
| (26,11,5,6) | 104 | 107 | made by AL from our (27,11,5,6)=135, version 1.27 | yes | `fd2283ae8cf922aa59a3b64b16a3d341ff97a9d81919905999f7685564ea112b` |
| (26,11,6,8) | 125 | 130 | computer search | yes | `8b5d673152b9c7e1a6a94cb867beaecd3a06fac4e00e9df20379cb3991bbb024` |
| (26,12,11,16) | 1,144 | 1,170 | computer search | yes | `62a75abdb9ea2d333474b6fe84bd84933fffa2919e5aacd56c358d8bf253a21f` |
| (26,12,11,18) | 156 | 168 | computer search | yes | `d0afc33f5f652da9ab225d5f666729be6499467d137b34cdb31797da9df0c09a` |
| (26,15,10,11) | 1,274 | 1,281 | computer search | yes | `48c57062ade09c6cbe2156f4e32058b55c64a1964e2f2d21b19e902f13e8e7de` |
| (27,7,6,11) | 675 | 685 | computer search | yes | `71c167e9318187f350e60c16828cf8734a508ad321a3671a9017c525fa7b52cf` |
| (27,9,6,8) | 756 | 759 | computer search | yes | `399a04621efc6fb565fa96d619122c0b7333108d50afc238582bd9b716cb16fc` |
| (28,10,7,11) | 308 | 323 | computer search | yes | `57e9ff943cd884d431d9dcb616e21c1c948081eb77576a30e2e7695b5da78dc1` |
| (28,11,6,7) | 616 | 635 | computer search | yes | `a78f50c767f90491d4e4efebc8cfe24106fe5d0a5284de158b6a2b18dba9c497` |
| (28,12,11,19) | 224 | 234 | computer search | yes | `e5e77e734f4008b91378c4d182695901e08ded9139c3d3e4ff2d749381d03d3e` |
| (28,13,6,7) | 189 | 192 | computer search | yes | `34ee61547ce82833ff613c6240ee5788f0e74f3c42d3ee0ae5561e143f377e17` |
| (28,13,12,20) | 168 | 174 | computer search | yes | `a1793605934763ed1207ee86c9e26fbf50fba19dc67da8f788ec074079f2d6da` |
| (29,11,5,6) | 203 | 204 | computer search | yes | `5d23e97a5db6c05237c19c31bdad1a3ee1ddd7704748b8790c4dd62634f697af` |
| (29,13,7,8) | 783 | 812 | computer search | yes | `c9b72f8a16959750678fb9261d244fdcfbe90091d039596f3e603796d5e5d613` |
| (29,13,11,19) | 87 | 97 | computer search | yes | `4070bcdca59c5c4d73c7582454a26dcc62a91e1904861db23076161354984670` |
| (30,10,5,8) | 87 | 90 | computer search | yes | `4868cc39b4ea8e061ef79843bd9d46c1b2b7e70be81e81f6f25f4f289c6e497b` |
| (31,10,5,9) | 60 | 61 | computer search | yes | `049e6ab9e07cc5f5c24148ee919a538fa8368e67dfadc3d57c8aa17ff21ea861` |
| (31,12,5,7) | 75 | 76 | computer search | yes | `35f0785a7599324dbbb899a72beb3842fd34f1613c104fe33ca1a02fb822ba70` |
| (32,10,5,8) | 124 | 128 | computer search | yes | `fb13ec177d4ef8c8260ff75a8a219bd51b909d42883f120805ffd35819e29eed` |
| (32,14,6,8) | 96 | 104 | made by AL from our (33,14,6,8)=128, this version | yes | `39ca34c990d1e0b8f654d06af8be2fc0ffc92832596f1d9fdc2175aa54da710c` |
| (33,14,6,8) | 128 | 132 | computer search | yes | `e2cb3c19d0fd7a7910806f788c9ff9fe278927dbb34bdc66907c1de42fb7ce55` |
| (34,11,5,8) | 99 | 102 | computer search | yes | `20c98e0805499df63dbd0d5fdd1f098a8a6f7439d48956e6adb544232c988120` |
| (34,15,6,8) | 99 | 101 | computer search | yes | `e251465bebe6d28c84dabeaa4ca792ea919d35dc8ed83ba8d95e6c4af1c4f6bd` |

**Files.** All twenty-nine are in `designs/`.

**Checks.** Every design was checked in full, every m-set. To check one again:

    ./vktmchk 28 10 7 11 308 "designs/28,10,07,11=308.txt"

## Seventy-five designs added in version 1.30

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. All are standard sums of the parts named, on separate points in the order written, and each uses one of the designs added in version 1.29. Five of them, (58,11,5,13), (59,14,6,13), (61,14,6,14), (82,11,5,18) and (82,14,6,18), replace larger sums given earlier in this file (158, 283, 216, 214 and 300 blocks).

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (44,8,5,13) | 206 | 210 | sum: (26,8,5,8)=130 (ours) + (18,8,5,6)=76 by rené cadière, Repository id 218425 | no | `3d91b3a1434bce67afdaedf1521fb28f6e927ab6971b0467cf4c2e8aa0724ede` |
| (45,8,5,13) | 229 | 241 | sum: (26,8,5,8)=130 (ours) + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `c9e928a9a4dc7b0d1b780753d6ee890dc758073e5f9781eadbb0d1d0a53fe001` |
| (46,8,5,13) | 265 | 276 | sum: (26,8,5,8)=130 (ours) + (20,8,5,6)=135 by rené cadière, Repository id 223025 | no | `30c0f79119318d9381fd54d13c61548812945ba24720884836f803eaa0189cb0` |
| (47,8,5,13) | 308 | 310 | sum: (26,8,5,8)=130 (ours) + (21,8,5,6)=178 by rené cadière, Repository id 244096 | no | `6c84cc1e6049fde2ff15835c5428b1be7885a2ae4b966f996b9730c4764149ac` |
| (47,8,5,14) | 207 | 209 | sum: (26,8,5,8)=130 (ours) + (21,8,5,7)=77 by RenzoDB, Repository id 237662 | no | `ea08826d2633fae8b35e2a1d4edde3832bd00fcc546c00a034a95597c6aec893` |
| (48,8,5,14) | 235 | 239 | sum: (26,8,5,8)=130 (ours) + (22,8,5,7)=105 (ours) | yes | `d7c509ca88243985a2fc2b5f49192eb574193d2ac4db9a6f469ead7286deca84` |
| (49,8,5,14) | 268 | 269 | sum: (26,8,5,8)=130 (ours) + (23,8,5,7)=138 by RenzoDB, Repository id 235303 | no | `a4acb9365851895138603db9b6b6c19b51bfae0b76ab5348b98f9c6cfa914f97` |
| (50,8,5,14) | 302 | 303 | sum: (26,8,5,8)=130 (ours) + (24,8,5,7)=172 by RenzoDB, Repository id 234854 | no | `1a6a1f33a672b00dcdd72b9c27c57fe8ad5573ca558f2fe3bd3f7497b67dadfc` |
| (63,8,5,18) | 305 | 309 | sum: (26,8,5,8)=130 (ours) + (19,8,5,6)=99 by RenzoDB, Repository id 245188 + (18,8,5,6)=76 by rené cadière, Repository id 218425 | no | `dd732ebc76d00542d0db0e5ad2b869d8003fb558b02a56ee7017a95a0804852f` |
| (64,8,5,18) | 328 | 340 | sum: (26,8,5,8)=130 (ours) + two copies of (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `530d0fe00b63e326924ef5554ee83b94409e539a7c50b23edbd686526cb4cd61` |
| (65,8,5,18) | 364 | 375 | sum: (26,8,5,8)=130 (ours) + (20,8,5,6)=135 by rené cadière, Repository id 223025 + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `23d2c1a51fff33ebd38ad64581537e6f7c8f42080d1ede9ecf5ee930d93ccaca` |
| (66,8,5,18) | 400 | 409 | sum: (26,8,5,8)=130 (ours) + two copies of (20,8,5,6)=135 by rené cadière, Repository id 223025 | no | `380bfebbaf066ae7af65dffd2b7e6660c6ece333709b3084a466a92361bd157d` |
| (66,8,5,19) | 306 | 308 | sum: (26,8,5,8)=130 (ours) + (21,8,5,7)=77 by RenzoDB, Repository id 237662 + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `c7529186ec9d021e3bda870b5b2b0b048a9d4053b592658d9093230a3ff67dbe` |
| (67,8,5,19) | 334 | 338 | sum: (26,8,5,8)=130 (ours) + (22,8,5,7)=105 (ours) + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `5d6bd5304e564b894996f54a5ca36174250e334ab40b78e7586c2a3462cc9ed8` |
| (68,8,5,19) | 367 | 368 | sum: (26,8,5,8)=130 (ours) + (23,8,5,7)=138 by RenzoDB, Repository id 235303 + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `9548d989b9663e50306c2778dc3cd651e40334dea3c2d11ff4cbdc23d4fbfd54` |
| (69,8,5,19) | 401 | 402 | sum: (26,8,5,8)=130 (ours) + (24,8,5,7)=172 by RenzoDB, Repository id 234854 + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `02faf6750aba9f420e4c6ccf4a75f4b1bd63b954777b78126ef022964ad0dcd1` |
| (53,9,6,14) | 1,515 | 1,518 | sum: (27,9,6,8)=756 (ours) + (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `fb28bf2b3ac8392c9edadb838558c661a7d1176b5bb0faba2158076dd28dd038` |
| (79,9,6,20) | 2,274 | 2,277 | sum: (27,9,6,8)=756 (ours) + two copies of (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `9da91b202f0ab7510438eadca5625b1e93172cd299d03541fe297d1b55c9eb12` |
| (51,10,5,14) | 94 | 95 | sum: (31,10,5,9)=60 (ours) + (20,10,5,6)=34 by Nino Aspesi (listed as Known design), Repository id 19407 | no | `78e62e5ef231dcab33339fbb1ce13953b8612d2ef7dfc185c42fdaee19d4f395` |
| (62,10,5,14) | 257 | 258 | sum: (32,10,5,8)=124 (ours) + (30,10,5,7)=133 by RosarioMarino, Repository id 28426 | no | `8ef905c40e0f59ddb4a680ad626a0b4e2e9b47a5e81c4bc25c3cb1445e86029c` |
| (46,10,7,20) | 142 | 145 | sum: (26,10,7,12)=75 (ours) + (20,10,7,9)=67 by RosarioMarino, Repository id 35286 | no | `46a043bf0cbe0162aed81146772829404672072c00c1a2f2921c5e5c72ec84f5` |
| (48,10,7,18) | 556 | 558 | sum: (28,10,7,11)=308 (ours) + (20,10,7,8)=248 by rené cadière, Repository id 232841 | no | `96ea7fb97215d6e672e52e0c18287c6e51fc6ddcb9d4b0c9a2530d47fd5119b0` |
| (50,10,7,19) | 490 | 505 | sum: (28,10,7,11)=308 (ours) + (22,10,7,9)=182 by Weber Azevedo, Repository id 46355 | no | `c2322560eb8071ce7a017c45ee0fd53a1b3b28ca9fc2d4262483f0fb43bdbcfc` |
| (51,10,7,19) | 594 | 609 | sum: (28,10,7,11)=308 (ours) + (23,10,7,9)=286 by Weber Azevedo, Repository id 46363 | no | `54239074f103eddae6dbddc0b0d0da261ca5f4f50a681544fe5d6afc19b76b42` |
| (47,11,5,10) | 182 | 184 | sum: (26,11,5,6)=104 (ours) + (21,11,5,5)=78 by Rosario Marino (listed as Known design), Repository id 150430 | no | `b4a2bfb8a6ad10d15bea45b5b6f1795cde64b3b6403a7a4e23b97d90ad82e683` |
| (49,11,5,10) | 235 | 238 | sum: (26,11,5,6)=104 (ours) + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `582531609772b50b6f2d59c9fb1f1bc875dbf25246b57f4b108f26e6a1541d75` |
| (52,11,5,10) | 334 | 335 | sum: (29,11,5,6)=203 (ours) + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `b318b4d7ab80c80deaef28edbb3de516dd027d875e167f505d72492c735aef1a` |
| (54,11,5,10) | 423 | 424 | sum: (29,11,5,6)=203 (ours) + (25,11,5,5)=220 by BigMax and Sphgf, Repository id 246567 | no | `8564d33ea9f8ed2f1c05874f936bd053253a306148944e18ffc6a5dac7c0c5b2` |
| (55,11,5,10) | 469 | 470 | sum: (29,11,5,6)=203 (ours) + (26,11,5,5)=266 by Wynand van Staden, Repository id 228946 | no | `7c8f73636143bc986fa57ea96761a03c32c30a38a07f4f9d3003c95bf3937b93` |
| (57,11,5,13) | 145 | 147 | sum: (34,11,5,8)=99 (ours) + (23,11,5,6)=46 by FrancoAtzeni, Repository id 61966 | no | `8a6ad6dd92fa5bf4270f72f9dc886f1b141822604800d12a11018ff47866f95a` |
| (58,11,5,13) | 155 | 158 | sum: (34,11,5,8)=99 (ours) + (24,11,5,6)=56 by FrancoAtzeni, Repository id 62882 | no | `abc0a0c210696b76ef121b6bcb754b190da9a1c8a8da3bdef1dc29c3e039dae4` |
| (59,11,5,12) | 237 | 240 | sum: (33,11,5,7)=133 by SG and FrancoAtzeni, Repository id 233041 + (26,11,5,6)=104 (ours) | no | `1c879ab8d4b34d85ca1dbb3c06d27feb887816569b809d677235eda35aa7a0e6` |
| (62,11,5,12) | 336 | 337 | sum: (33,11,5,7)=133 by SG and FrancoAtzeni, Repository id 233041 + (29,11,5,6)=203 (ours) | no | `17c787b000a0819e6fb9e9bdd9a9750b00cc70d50cb1e1caf71aa7f188f19874` |
| (64,11,5,12) | 419 | 420 | sum: (35,11,5,7)=216 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 212882 + (29,11,5,6)=203 (ours) | no | `765fe62c47b8d24aadeaf4dd5fb5822d6df5053d51fa893d65f45d985b09b59a` |
| (65,11,5,12) | 462 | 463 | sum: (36,11,5,7)=259 by FrancoAtzeni and Evandro De Simone, Repository id 212039 + (29,11,5,6)=203 (ours) | no | `30cbe659667341ad6093c7e99d5b50eb933fcb0f7074af102de9650735cb9e23` |
| (68,11,5,14) | 260 | 262 | sum: (26,11,5,6)=104 (ours) + two copies of (21,11,5,5)=78 by Rosario Marino (listed as Known design), Repository id 150430 | no | `e4ca72ad3cbb121f3f9e5d647d3b214f3aaad59a8552eb755da362d9581d86fe` |
| (75,11,5,14) | 465 | 466 | sum: (29,11,5,6)=203 (ours) + two copies of (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `c79a25b223ff7e8ce9ab0abc1515e316fb230c4991249b828f2d4cc3c700ea25` |
| (77,11,5,14) | 554 | 555 | sum: (29,11,5,6)=203 (ours) + (25,11,5,5)=220 by BigMax and Sphgf, Repository id 246567 + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `6f251156710b8276eefe94359c9074862bc1f1384615b69736d1f05bfbed1922` |
| (78,11,5,14) | 600 | 601 | sum: (29,11,5,6)=203 (ours) + (26,11,5,5)=266 by Wynand van Staden, Repository id 228946 + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `d1b98674ea6178f7ca6dc605e6ce90f46eb9715896b30e62a0438cd733df5caa` |
| (79,11,5,14) | 643 | 644 | sum: (29,11,5,6)=203 (ours) + two copies of (25,11,5,5)=220 by BigMax and Sphgf, Repository id 246567 | no | `228ac9080ac03321c576737914d60f00094556b14fff25fa4a393a62b92dab6d` |
| (80,11,5,14) | 689 | 690 | sum: (29,11,5,6)=203 (ours) + (26,11,5,5)=266 by Wynand van Staden, Repository id 228946 + (25,11,5,5)=220 by BigMax and Sphgf, Repository id 246567 | no | `adbc507122d9e3d7f716c7eb14de226cf266d8d8ead57b61b99c89d4ba9d292a` |
| (80,11,5,16) | 315 | 317 | sum: (33,11,5,7)=133 by SG and FrancoAtzeni, Repository id 233041 + (26,11,5,6)=104 (ours) + (21,11,5,5)=78 by Rosario Marino (listed as Known design), Repository id 150430 | no | `bd0861a5b8c2e0c231937ffbe0609408dadb077036708acdef881759077b28f9` |
| (81,11,5,18) | 201 | 203 | sum: (34,11,5,8)=99 (ours) + (24,11,5,6)=56 by FrancoAtzeni, Repository id 62882 + (23,11,5,6)=46 by FrancoAtzeni, Repository id 61966 | no | `79e56024c3e5fa9b746a4735936166bd7d67604f8b64eaee46bbd2d30179571a` |
| (82,11,5,16) | 368 | 371 | sum: (33,11,5,7)=133 by SG and FrancoAtzeni, Repository id 233041 + (26,11,5,6)=104 (ours) + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `3cccb58b05c052a36736451d3d983ad2c14b862a7d7c7a7dbb238de5d0f3efde` |
| (82,11,5,18) | 211 | 214 | sum: (34,11,5,8)=99 (ours) + two copies of (24,11,5,6)=56 by FrancoAtzeni, Repository id 62882 | no | `279bb04bd77b33a71a74efc5f7e2e980fe75627fae83bf268b2bc7ea98712584` |
| (85,11,5,16) | 467 | 468 | sum: (33,11,5,7)=133 by SG and FrancoAtzeni, Repository id 233041 + (29,11,5,6)=203 (ours) + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `bef9e2305b2475ff756fcf7f2088f7896e3de9aca87395d29ae29dc24c777168` |
| (87,11,5,16) | 550 | 551 | sum: (35,11,5,7)=216 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 212882 + (29,11,5,6)=203 (ours) + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `8ceef58b7631ef356e4fd0325da39e916d9f953eddf6facd93fc351a8988ec39` |
| (88,11,5,16) | 593 | 594 | sum: (36,11,5,7)=259 by FrancoAtzeni and Evandro De Simone, Repository id 212039 + (29,11,5,6)=203 (ours) + (23,11,5,5)=131 by Jan de Heer and Steve Muir (listed as Known design), Repository id 150442 | no | `40a4c4a2fb7093c417888479da67e3fc3449b6152913c6f7ad84240ef2fc7bec` |
| (89,11,5,16) | 639 | 640 | sum: (35,11,5,7)=216 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 212882 + (29,11,5,6)=203 (ours) + (25,11,5,5)=220 by BigMax and Sphgf, Repository id 246567 | no | `8cd715b8a2841af226790a7fab14aa25d84b2486909e45fe2b38422fcd9fd531` |
| (90,11,5,16) | 682 | 683 | sum: (36,11,5,7)=259 by FrancoAtzeni and Evandro De Simone, Repository id 212039 + (29,11,5,6)=203 (ours) + (25,11,5,5)=220 by BigMax and Sphgf, Repository id 246567 | no | `ca774c17dc1debc0626c973380123a6acc2cd1c225b32a07e468084acfc23769` |
| (45,11,6,13) | 227 | 232 | sum: (26,11,6,8)=125 (ours) + (19,11,6,6)=102 by Rade Belic (listed as Known design), Repository id 173808 | no | `31067c4c804deee13c0d7247b05dcb0d7adc157d925619824c9ba9ae9df8cc9e` |
| (51,11,6,12) | 1,022 | 1,027 | sum: (28,11,6,7)=616 (ours) + (23,11,6,6)=406 by Wynand van Staden, Repository id 224779 | no | `6d73d5582649e311476a13e2d196aacb9bbb732ea1d08917e55e387c11886a18` |
| (51,11,6,15) | 214 | 216 | sum: (26,11,6,8)=125 (ours) + (25,11,6,8)=89 by FrancoAtzeni, Repository id 211791 | no | `0eb9307cbab720fca8f6259096c2e033a585ffac3c9ddff1f06a406729e25a62` |
| (58,11,6,13) | 1,422 | 1,438 | sum: (30,11,6,7)=806 by RenzoDB and Terenzio Lazzarotto, Repository id 218958 + (28,11,6,7)=616 (ours) | no | `b5c66284c5c24371e6f6dd7c84cbd0c6fe90c050dfa07656b83a7a9af13a9551` |
| (70,11,6,20) | 316 | 318 | sum: (26,11,6,8)=125 (ours) + (25,11,6,8)=89 by FrancoAtzeni, Repository id 211791 + (19,11,6,6)=102 by Rade Belic (listed as Known design), Repository id 173808 | no | `097a4d9f52941d7922865edffbc077cb4c311bf0da7fa56a283bf13680053690` |
| (74,11,6,17) | 1,428 | 1,433 | sum: (28,11,6,7)=616 (ours) + two copies of (23,11,6,6)=406 by Wynand van Staden, Repository id 224779 | no | `d1b05742b71747277df0ffbe4c2db4229c88f9dfddc330321b39849d67892a29` |
| (81,11,6,18) | 1,828 | 1,833 | sum: (30,11,6,7)=806 by RenzoDB and Terenzio Lazzarotto, Repository id 218958 + (28,11,6,7)=616 (ours) + (23,11,6,6)=406 by Wynand van Staden, Repository id 224779 | no | `ea99f8e90cb9822f5da9fd93ff264b8222ed7051990af3cfe12347a4dfc6f608` |
| (67,12,5,13) | 197 | 198 | sum: (36,12,5,7)=122 by Evandro De Simone, Repository id 100948 + (31,12,5,7)=75 (ours) | no | `eb384620fc72e2c712603eb5f33028ba96654457afa1e85d5f2ad159d6332622` |
| (71,12,5,15) | 145 | 146 | sum: (40,12,5,9)=70 by FrancoAtzeni and René Cadière, Repository id 219578 + (31,12,5,7)=75 (ours) | no | `0dcbc75cf68c5192c91b8690cc7caa77e63a7cb1d0d6b3083b5ebce3283f2635` |
| (52,13,6,12) | 359 | 362 | sum: (28,13,6,7)=189 (ours) + (24,13,6,6)=170 by Giovanni Acerbi (listed as Known design), Repository id 175291 | no | `67d29ccd0ac47799e52e2331f865a479a949757cc82a88a7ea65b8f79d8b0ee5` |
| (67,13,6,15) | 492 | 495 | sum: (39,13,6,9)=303 by Giovanni Acerbi, Repository id 215677 + (28,13,6,7)=189 (ours) | no | `30d9262f1849f2a91122a92ec4ad3b06aac575302ea9bb4eb0ba836fd026a34c` |
| (73,13,6,17) | 372 | 375 | sum: (45,13,6,11)=183 by FrancoAtzeni, Repository id 228243 + (28,13,6,7)=189 (ours) | no | `05eb0407c6a844afd94d0543dd70c7bca40dcebb9e1795a4404855308d4aa449` |
| (53,13,7,14) | 1,270 | 1,297 | sum: (29,13,7,8)=783 (ours) + (24,13,7,7)=487 by Tianyi Z., Repository id 238001 | no | `04f04c9ba176cd23596f38386a9f58a44b33b4e6ec49d3d99f1473a16cc6c90b` |
| (54,13,7,14) | 1,492 | 1,516 | sum: (29,13,7,8)=783 (ours) + (25,13,7,7)=709 by Jan de Heer and Steve Muir (listed as Known design), Repository id 194354 | no | `6e9312947278036fac51c8c2bc3c62da4c76a6351a365418df2092c500840fbf` |
| (58,14,6,13) | 247 | 255 | sum: (32,14,6,8)=96 (ours) + (26,14,6,6)=151 by Jan de Heer and Steve Muir (listed as Known design), Repository id 175946 | no | `493e41b0da66dc8e1d3fefa639edf13a1384d8b837ad40f1fede67fa82be074f` |
| (59,14,6,13) | 279 | 283 | sum: (33,14,6,8)=128 (ours) + (26,14,6,6)=151 by Jan de Heer and Steve Muir (listed as Known design), Repository id 175946 | no | `a2ac464656b1181618f1e15f04ba9daa4b2fc39bbb8f3bee22e24317dcb28fd8` |
| (59,14,6,14) | 164 | 167 | sum: (32,14,6,8)=96 (ours) + (27,14,6,7)=68 by FrancoAtzeni, Repository id 63312 | no | `8edc0866529805903e85d8f30ca2db53c0e893b5c66ceb87eda58e3c40590207` |
| (60,14,6,14) | 180 | 188 | sum: (32,14,6,8)=96 (ours) + (28,14,6,7)=84 by FrancoAtzeni, Repository id 63314 | no | `7443461f5b321e30cbb0728ec818ff9ed8c135b03f02be6f35aa181d9a926218` |
| (61,14,6,14) | 212 | 216 | sum: (33,14,6,8)=128 (ours) + (28,14,6,7)=84 by FrancoAtzeni, Repository id 63314 | no | `69ef3c079aad614e1f6881bd50fd736916a0b3ec11cf4fcd135cab9aebc8a591` |
| (81,14,6,18) | 264 | 272 | sum: (49,14,6,11)=168 by FrancoAtzeni, Repository id 228248 + (32,14,6,8)=96 (ours) | no | `cb3b090d7cdbc77ba8f5eeb95cbaae3798cce0aed433fa877e6cab3c975d2b7d` |
| (82,14,6,18) | 296 | 300 | sum: (49,14,6,11)=168 by FrancoAtzeni, Repository id 228248 + (33,14,6,8)=128 (ours) | no | `b9df306c0d9def26e0431c0993be75f70be51b5f712d52490c7d5800b5eec578` |
| (88,14,6,20) | 264 | 270 | sum: (32,14,6,8)=96 (ours) + two copies of (28,14,6,7)=84 by FrancoAtzeni, Repository id 63314 | no | `4d6c7bf50df2fd659ea3db7987ae344bac042cef3c94710e670d5c2f7e02776e` |
| (61,15,6,13) | 217 | 219 | sum: (34,15,6,8)=99 (ours) + (27,15,6,6)=118 by Tianyi Z., Repository id 238004 | no | `4547dacf8cf4f1bf148d62725cff1d72ef07af9b6de7211cf5f73b96b7b685e5` |
| (64,15,6,14) | 182 | 184 | sum: (34,15,6,8)=99 (ours) + (30,15,6,7)=83 by FrancoAtzeni, Repository id 63317 | no | `4391c877ceed95c1a1e3fd737c070d943b3eab058968c6d5a4e356f64ad98fe2` |
| (72,15,6,16) | 190 | 192 | sum: (38,15,6,9)=91 by Terenzio Lazzarotto, Repository id 66998 + (34,15,6,8)=99 (ours) | no | `23d0036c15ccd8dbad14733ea6346fe70acfdf8339ff5f637c1e1d51b4e7d503` |

**Files.** (48,8,5,14), made only of our own parts, is in `designs/`. The other 74 are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros, Unix line endings (LF, including after the last block) and its blocks in the downloaded order. Our own part (22,8,5,7) is listed on the Covering Repository, and is also blocks 131 to 235 of `designs/48,08,05,14=235.txt` with 26 subtracted from each point; our other parts are in the version 1.29 table above.

**Checks.** Every part of every sum was checked in full, every m-set, so each sum is proved by construction.

## Eighteen designs added in version 1.31

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. Six were found with search software MOBLUEHQ developed for AL, its automated research system. For three of these, (25,11,7,11), (26,8,6,11) and (27,9,6,11), the listed design was our own earlier upload. The other twelve are standard sums of the parts named, on separate points in the order written, and each uses the new (27,8,5,8). Eight of them, (46,8,5,13), (47,8,5,13), (49,8,5,14), (50,8,5,14), (65,8,5,18), (66,8,5,18), (68,8,5,19) and (69,8,5,19), replace larger sums from version 1.30 (265, 308, 268, 302, 364, 400, 367 and 401 blocks).

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (24,7,6,12) | 138 | 142 | computer search | yes | `ceeee34b94f374026f7992011b3eba1723442d1f994890d04769515b0c236409` |
| (25,9,8,15) | 144 | 146 | computer search | yes | `807be0ee6c7679c5b10da45d6dcc23ba866db4dbad0740d8528d73912e097808` |
| (25,11,7,11) | 48 | 50 | computer search | yes | `3664b1a8b5540138a99d7ab784535ef04664ac2de736fb6a55b7b41d91faa105` |
| (26,8,6,11) | 150 | 156 | computer search | yes | `4f3d8fe0634be0c70cea6e8ff60b006b7725e6f28cf3808e73924825c6046e5c` |
| (27,8,5,8) | 162 | 178 | computer search | yes | `cd3de47b4862c7b41eece95a96e278c654d8a1647b48d25e98f7d70cc5ae96f4` |
| (27,9,6,11) | 78 | 81 | computer search | yes | `04bba2640acf72e864f7ad8e28413e329a3954ba655d258507738525c1afd5fc` |
| (46,8,5,13) | 261 | 276 | sum: (27,8,5,8)=162 (ours) + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `10e5a58f4877e7cb0dc0aebf73e27b0ea2f7bae2026a55254ccd1b3354b7f7d9` |
| (47,8,5,13) | 297 | 310 | sum: (27,8,5,8)=162 (ours) + (20,8,5,6)=135 by rené cadière, Repository id 223025 | no | `43583efa7c21e59510c84b1f32eba680dd2798a2f7904e2dd9e4581eda43c8e3` |
| (48,8,5,13) | 340 | 344 | sum: (27,8,5,8)=162 (ours) + (21,8,5,6)=178 by rené cadière, Repository id 244096 | no | `74abc4a943fd3f696545f66f5b620b487d0b1f706d384cde59819ec2c55c3ea6` |
| (49,8,5,14) | 267 | 269 | sum: (27,8,5,8)=162 (ours) + (22,8,5,7)=105 (ours) | yes | `2f2791bf5bbe3e86b20ec71dbafad525306a0aedd0e0f9ea713baffd128f3819` |
| (50,8,5,14) | 300 | 303 | sum: (27,8,5,8)=162 (ours) + (23,8,5,7)=138 by RenzoDB, Repository id 235303 | no | `d5071ed4a127d03a864dab4fab62945296c5dffdd3338d6b6a021e7fdb20620d` |
| (65,8,5,18) | 360 | 375 | sum: (27,8,5,8)=162 (ours) + two copies of (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `e4ae61ff4c4454a6ad785978f076af3903e554c805f99c86d809d17806dbbae9` |
| (66,8,5,18) | 396 | 409 | sum: (27,8,5,8)=162 (ours) + (20,8,5,6)=135 by rené cadière, Repository id 223025 + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `7bb8a04fc5daca5129222ae895372b856bf57312abb4c85d9c83464e6eebd490` |
| (67,8,5,18) | 432 | 443 | sum: (27,8,5,8)=162 (ours) + two copies of (20,8,5,6)=135 by rené cadière, Repository id 223025 | no | `170a1261d4a2cacb84b7be2f680ab40e3b3b626cbd770e1da76e736284304528` |
| (68,8,5,18) | 475 | 479 | sum: (27,8,5,8)=162 (ours) + (21,8,5,6)=178 by rené cadière, Repository id 244096 + (20,8,5,6)=135 by rené cadière, Repository id 223025 | no | `f60a59e3addc77b423f025c02dbcb4681228b410b10e8f9dcd0b5ecb44181edd` |
| (68,8,5,19) | 366 | 368 | sum: (27,8,5,8)=162 (ours) + (22,8,5,7)=105 (ours) + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `5d16432ed6c8350b0448024a079900073a3997f6e31748cf8ba70749671cd6f1` |
| (69,8,5,18) | 518 | 522 | sum: (27,8,5,8)=162 (ours) + two copies of (21,8,5,6)=178 by rené cadière, Repository id 244096 | no | `b7b45fc1b6473dbfa0865a03e3803bf329a376d1c80046bd11cb8fb43ccb12a4` |
| (69,8,5,19) | 399 | 402 | sum: (27,8,5,8)=162 (ours) + (23,8,5,7)=138 by RenzoDB, Repository id 235303 + (19,8,5,6)=99 by RenzoDB, Repository id 245188 | no | `48575d928b17903e36ec4830d51675d6e8ed20dd43ecc9cb4c827532a7070333` |

**Files.** The six designs found by search and (49,8,5,14), made only of our own parts, are in `designs/`. The other eleven sums are given only as SHA-256 fingerprints; each can be rebuilt from the parts named, using the Repository's file with single spaces, no leading zeros, Unix line endings (LF, including after the last block) and its blocks in the downloaded order. Our own part (22,8,5,7) is listed on the Covering Repository, and is also blocks 163 to 267 of `designs/49,08,05,14=267.txt` with 27 subtracted from each point.

**Checks.** The six designs were checked in full, every m-set. Every part of every sum was also checked in full, so each sum is proved by construction. To check one again:

    ./vktmchk 27 8 5 8 162 "designs/27,08,05,08=162.txt"

## Ten complements added in version 1.32

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. All ten are complements of designs of ours that are already listed on the Covering Repository: each block is replaced by the points it leaves out. A design and its complement answer the same covering problem in two forms, so these are not new search results. For (25,14,10,14) the listed design, in 50 blocks, was our own earlier upload.

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (23,13,13,19) | 73 | 74 | complement of our C(23,10,4) in 73 blocks | yes | `7e881bf812d78a33b818a242a16b0b62e73905850493fa385060c21f777e8ba0` |
| (24,14,14,20) | 86 | 87 | complement of our C(24,10,4) in 86 blocks | yes | `a889dd8a9421f666680df38d4838c66ac1b706f4ffdbddf2e8feb54c17ba5708` |
| (25,14,10,14) | 48 | 50 | complement of our (25,11,7,11) in 48 blocks | yes | `6126aa3703a44fe67dba9673e8d85db84324431cd775fc4e1d813a5eb6cba56a` |
| (26,11,8,10) | 1,550 | 1,551 | complement of our (26,15,13,16) in 1,550 blocks | yes | `aacc29bff30e99ca6313cfa87729d82d5b7c70ecda807c26f0fd4d7b23cce70f` |
| (26,11,10,15) | 1,274 | 1,281 | complement of our (26,15,10,11) in 1,274 blocks | yes | `a165cecd3442d924782dac6de31094bfb130a3413e3a61431ff3d2c76c4a8f36` |
| (26,14,7,8) | 156 | 168 | complement of our (26,12,11,18) in 156 blocks | yes | `9594bdafe843d24510fe755de10300c511b29c2f71131a9125df3b709bea73ee` |
| (26,14,9,10) | 1,144 | 1,173 | complement of our (26,12,11,16) in 1,144 blocks | yes | `dbc5cffbc9d515b9f9100171f8b4843d778db9bf0bb196a11bd95febce502d3a` |
| (26,15,13,18) | 125 | 130 | complement of our (26,11,6,8) in 125 blocks | yes | `4721bcb2e70111cecbe703acec7a4acd01ade26896f1c56c063cce753247e7cc` |
| (26,15,14,20) | 104 | 107 | complement of our (26,11,5,6) in 104 blocks | yes | `3c76af7d1aa12ec582b07a6bbbd4d0f567e77d76d2ca8f58fea44ecbcb458207` |
| (28,15,7,8) | 168 | 174 | complement of our (28,13,12,20) in 168 blocks | yes | `4d4123f1c34749858548244f0f95a5b1df2304be61c9fc0008da7ba680459b29` |

**Files.** All ten block lists are in `designs/`. Our (26,15,13,16) is listed on the Covering Repository but is not in this record; the other nine source designs are.

**Checks.** All ten were checked in full, every m-set. To check one again:

    ./vktmchk 25 14 10 14 48 "designs/25,14,10,14=48.txt"

## One design added in version 1.33

(25,13,6,6), the ordinary covering design C(25,13,6), in 222 blocks. The Covering Repository listed 228 when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere.

This design started from the listed 228-block design by Tianyi Z. MOBLUEHQ improved it to 222 blocks. 101 of the 222 blocks are unchanged from the 228-block design. Its complement, (25,12,12,19) in 222 blocks, is already listed on the Covering Repository under our name, and has the same origin.

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (25,13,6,6) | 222 | 228 | improved by MOBLUEHQ from the 228-block design by Tianyi Z. | no | `85272e800abd59d3bb047f15188fb7b8dc38b184c5d0476409ec23d17221f8d8` |

**File.** Only the SHA-256 fingerprint is given, because many of the blocks are Tianyi Z.'s.

**Check.** The design was checked in full, every 6-set.

## Eight designs added in version 1.34

Each has fewer blocks than the size listed on the Covering Repository when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. The first four were found with search software MOBLUEHQ developed for AL, its automated research system. The other four are their complements: each block is replaced by the points it leaves out. A design and its complement answer the same covering problem in two forms, so these are four problems, not eight. For all but (26,14,9,11) and (26,12,10,15), the listed design was our own earlier one; those two were listed under FrancoAtzeni.

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (27,12,8,13) | 52 | 54 | computer search | yes | `c17ada3b8124d6e4e139c7892caafc506486047bcabb5f4997d25f171c5d0bd6` |
| (26,15,12,15) | 520 | 546 | computer search | yes | `2bb61694f1400499020e0cf763c126724e2fe0a06f4d51d58a749c32a972dd2d` |
| (26,14,9,11) | 286 | 296 | computer search | yes | `ecf3e5e3ab90de421d8f8e947753d3ead32d8975a4c68b1b8d2a5ed326fe34b6` |
| (26,15,13,16) | 1,534 | 1,550 | computer search | yes | `8cb22566f15e837ea8ea104cd651e6aa802faa40f3092d0da512947f1b20e789` |
| (27,15,10,14) | 52 | 54 | complement of (27,12,8,13)=52 (ours, above) | yes | `268ea2606dc12f28dd51adc3cb900034a726249e9ac4f445214be44c76f95b9b` |
| (26,11,8,11) | 520 | 546 | complement of (26,15,12,15)=520 (ours, above) | yes | `02d4805cd5212fc31381fd1cdff2dcd3f2ed8ea20f616c84b8decefd20af31c0` |
| (26,12,10,15) | 286 | 296 | complement of (26,14,9,11)=286 (ours, above) | yes | `84bb31ab56d1360f7f9bf983871e2684e1c039760bb090cbcedf511480db4bff` |
| (26,11,8,10) | 1,534 | 1,550 | complement of (26,15,13,16)=1,534 (ours, above) | yes | `6995a37c0328cefe55633bf2ba9adc336c015aec757b7ce63dfe33fd0aa50d9e` |

**Files.** All eight block lists are in `designs/`. (26,11,8,10) in 1,534 blocks improves on our 1,550-block design from version 1.32, which also remains there.

**Checks.** All eight were checked in full, every m-set. To check one again:

    ./vktmchk 27 12 8 13 52 "designs/27,12,08,13=52.txt"

## Two designs added in version 1.35

Each has 138 blocks; the Covering Repository listed 143, under Terenzio Lazzarotto, when read on 24 December 2026 (UTC). We did not check for smaller designs published elsewhere. (24,14,12,16) was found with search software MOBLUEHQ developed for AL, its automated research system. (24,10,6,8) is its complement: each block is replaced by the points it leaves out. A design and its complement answer the same covering problem in two forms, so this is one problem, not two.

| (v,k,t,m) | Blocks | Listed 24 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (24,14,12,16) | 138 | 143 | computer search | yes | `9be3b103cd040979c0f6d46e07af3549ecf707f63b17c290012a2db961109550` |
| (24,10,6,8) | 138 | 143 | complement of (24,14,12,16)=138 (ours, above) | yes | `512375fc47ab01520eb58ce0c19be31aa797c95276ec508b8bc6b1e6c00776ce` |

**Files.** Both block lists are in `designs/`.

**Checks.** Both were checked in full, every m-set. To check one again:

    ./vktmchk 24 14 12 16 138 "designs/24,14,12,16=138.txt"

## One design added in version 1.36

(25,5,5,7) has 5,992 blocks. The Covering Repository listed 6,030 when read on 25 December 2026 (UTC); it now lists this design at 5,992. We did not check for smaller designs published elsewhere. It is a point split, a standard construction (see `../vktm-fingerprints/rebuild/REBUILD.md`, construction 1): the blocks of a (24,5,5,7) design, together with the blocks of a (24,4,4,6) design with point 25 added to each. Credit for the two parts belongs to their authors.

| (v,k,t,m) | Blocks | Listed 25 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (25,5,5,7) | 5,992 | 6,030 | point split: (24,5,5,7)=4582 by Terenzio Lazzarotto + (24,4,4,6)=1410 by Bluskov and Jan de Heer | no | `72e2679cecd2beac7bfcbfce6dd8d9c3a5c2ef360479f0146f66ef305a8082a8` |

**Files.** The block list is given only as a SHA-256 fingerprint, because it contains other authors' blocks. The fingerprinted file has one block per line, each block's points in increasing order separated by single spaces, the blocks sorted in increasing order (compared number by number), and a newline after every line.

**Checks.** Both parts and the design itself were checked in full, every m-set.

## Sixty-two designs added in version 1.37

Each has fewer blocks than the size listed on the Covering Repository when read on 27 December 2026 (UTC), just before the first 41 were uploaded there. We did not check for smaller designs published elsewhere.

The first 41 rows are new designs. Thirty-six were found with search software MOBLUEHQ developed for AL, its automated research system; the other five are complements of designs in the table, where each block is replaced by the points it leaves out. A design and its complement answer the same covering problem in two forms. Several of the searched designs also have parameters that are complements of each other, such as (24,11,10,16) and (24,13,7,8), so these are not all separate problems. For eight of the 41, the listed design was our own earlier upload. All 41 are now listed on the Covering Repository.

The other 21 are standard sums of the parts named, on separate points in the order written. Each uses one of the new designs, and credit for the other parts belongs to their authors. 1 of the sums replaces a larger sum given earlier in this file.

| (v,k,t,m) | Blocks | Listed 27 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (21,9,5,6) | 95 | 96 | computer search | yes | `329ce1025cfe485640af52c62d444896e909c85b178a9fd26bb20889a15108f7` |
| (21,12,11,15) | 95 | 96 | computer search | yes | `8971a2604074cacbc5b1da2fb2302619387142ccadce1ae14f14f6b04ffccf4f` |
| (23,9,6,11) | 27 | 28 | computer search | yes | `8efa7a4ddcb180ba94a940703568d486221ff78c821f8bede2c4ab36eb970515` |
| (23,14,9,12) | 27 | 28 | complement of (23,9,6,11)=27 (ours, in this table) | yes | `9c442463ad18f3fbfedcb1dfd08d5daed6570809ebbda541b2df0f0783801c49` |
| (24,9,7,12) | 105 | 108 | complement of (24,15,10,12)=105 (ours, in this table) | yes | `f119b25fcd04e6c44b56883efc7e32df18c63436cd5c8386451a50e2577fbc84` |
| (24,11,8,12) | 88 | 90 | computer search | yes | `175b6914bafcdbc9adac8d1b8a14e6143cd700103cc77d04978157aaa7e24017` |
| (24,11,10,16) | 152 | 153 | computer search | yes | `847af027fcc408cceec0b615d85afc510f753c5665be19b0972f03ef1c1f484c` |
| (24,13,7,8) | 152 | 153 | computer search | yes | `df7ce46edf042b80b0eff3a2969720b8fd7dbf26a578d3873f2953008bce53a9` |
| (24,13,9,12) | 88 | 90 | complement of (24,11,8,12)=88 (ours, in this table) | yes | `35d05af72f7f2812fdd6deac709d48fe49d768290d2d7a600fefb1172ad0a981` |
| (24,15,10,12) | 105 | 108 | computer search | yes | `a59c89ea5f3592bc9c94f97de4d46d70dac05fd0aeb891a197bc55a66bc92032` |
| (25,9,5,8) | 57 | 59 | computer search | yes | `7b30ee7f7c674f2194a1e4aedf6059c117bd21870ebf1653d468a777ee254e76` |
| (25,10,7,11) | 115 | 117 | complement of (25,15,11,14)=115 (ours, in this table) | yes | `012357935955edd5f83d67b3cbe93628c268a6046a93a6694f712e84139abe1a` |
| (25,11,9,16) | 40 | 42 | computer search | yes | `aa44202718d67bc9e3a6896d24f31037535593553f7a95d52f42e8c67cd8beaf` |
| (25,11,10,16) | 285 | 288 | computer search | yes | `1b1a2a5e6f276b9748c20944cd4391a3ce538081cc99311ce7041af41f7e1fac` |
| (25,14,7,9) | 40 | 42 | computer search | yes | `d8af99ef47e36729ba3c320d3933703c4dda220f63d395006c895fbb70cc181a` |
| (25,14,8,9) | 285 | 288 | computer search | yes | `1452ea8424ce043223ca16e3267b1804cca095e151da822bcc34aec2152f9d76` |
| (25,15,11,14) | 115 | 117 | computer search | yes | `5b815a2ca94e17c1d9479bfde1e8757dfeb5032e1fb899f0be60a7575335150b` |
| (26,9,5,8) | 72 | 74 | computer search | yes | `5b699b1eb93807ad7c797833d9f5ad0bc95183630b0a87d36b6047b93cd08fb7` |
| (26,11,10,18) | 92 | 93 | computer search | yes | `94402682473981677b567aaa15489ff2c11b6cd28cc1d7bd363b0d6890eb8545` |
| (26,15,7,8) | 92 | 93 | computer search | yes | `ebc09e63d1a7581aea67e43d0f303c24fcf1558f590644cf6a449977da794182` |
| (27,8,5,9) | 96 | 97 | computer search | yes | `38fd1143d0b5883f64ecc851e09c471b3f4a8f8fe69612dc6287f4079e5fea2f` |
| (27,12,6,9) | 42 | 44 | computer search | yes | `2ae015e12825997a998c3512bce1e86ac932c5ddee7d09d7f498c78a1d4d7bf4` |
| (27,12,9,14) | 150 | 153 | complement of (27,15,10,13)=150 (ours, in this table) | yes | `fbf0432cb37ea0895a4d1d838471e495a6a37152587cedf8c119c8664997a589` |
| (27,15,10,13) | 150 | 153 | computer search | yes | `efd4c6cfaa1999d87b7d8380d045b0eb1f188f0f3eae5806951689da4489dbd3` |
| (27,15,12,18) | 42 | 44 | computer search | yes | `cf5390dd21e37dcf05f2c1f56268e8c289778e68a965b82efc84b2cccd440207` |
| (28,11,10,18) | 276 | 280 | computer search | yes | `1d26f8b81b097134fe25ad70645c329c36eccc854769efb98d68959199e678ba` |
| (28,12,7,11) | 65 | 66 | computer search | yes | `060cddbb50dddff34497065ffd6152094c5f17fd7986a2b5f349dad84124d9d4` |
| (28,12,11,20) | 100 | 105 | computer search | yes | `0d74bb6a03e04ea0a16c18c989e2311a507222b7e62f45659b6431c3ac0b0dcb` |
| (29,10,5,8) | 75 | 76 | computer search | yes | `3757a05f5caa356ad0e460aadfec48875af89d9b79e6209e14a0720b90af5b9b` |
| (29,12,11,20) | 182 | 190 | computer search | yes | `c8a4dc56d90004e2a00bdeb7103cea8e843dbb541fdb4271ab3155a9bd347744` |
| (29,13,12,20) | 345 | 348 | computer search | yes | `7defe83168bb1a14efcb680f3d3a15483df0eb5ae0642cc1b51eaca0e40866b9` |
| (30,13,6,8) | 108 | 110 | computer search | yes | `8d2ebf482aeacad1ce7dfabe0c8a949f4f91215abe15b7e86e9e4a95c33bb8d3` |
| (31,10,5,9) | 58 | 60 | computer search | yes | `52973d48e4fb285c0787448f0fbc01a1d9314b4d91475b3c175a64f8cd6f8e42` |
| (31,13,6,8) | 140 | 143 | computer search | yes | `002371b3588327b22af07991822f28e6dad39ff4d52255f5140528572facddc6` |
| (33,13,5,6) | 174 | 177 | computer search | yes | `583471ae0763224cb3efc3bd2c4b488898abf76ec8ac2c6abb28e13adcd7e574` |
| (41,12,5,6) | 980 | 984 | computer search | yes | `1a52d3df3a2a6cc38f31a8bb7a874a23edb7344dbefc979d3bb036ed5faea710` |
| (43,13,5,6) | 814 | 817 | computer search | yes | `7a250a182de99b5a29600c9949ffd04c06f6f994a473bc964ebf82feabc0559d` |
| (46,13,5,6) | 1,209 | 1,230 | computer search | yes | `d0fce4a2ff9c5ebc12d99600bfee9f9e598fde9ad44c0fb3320b5531a476dd43` |
| (47,13,5,6) | 1,353 | 1,363 | computer search | yes | `4eb4d3611544b8f7e01c3a34a59170a5e2f743491fe2d793b9f27f39ac1fa197` |
| (48,13,5,6) | 1,517 | 1,536 | computer search | yes | `3c990b779e5fd4f454ca0fc1942d26f2a185709217b53451f61ca29e9527f423` |
| (49,13,5,6) | 1,722 | 1,741 | computer search | yes | `10a292d82d4d89a2ebd97094d9807841c2812916285a00b9edd0f3eaf7961001` |
| (42,9,6,18) | 65 | 66 | sum: (23,9,6,11)=27 (ours) + (19,9,6,8)=38 by FrancoAtzeni, Repository id 39166 | no | `779d795587ff50e3802256035fa09702cc05cd80a44644be9bc59a05b8f272c0` |
| (42,9,7,20) | 186 | 188 | sum: (24,9,7,12)=105 (ours) + (18,9,7,9)=81 by SG, Repository id 232714 | no | `f766548469643046da844344baa2bd3a4e4611d5f402e5fb3c40c34df76480db` |
| (45,10,7,19) | 182 | 184 | sum: (25,10,7,11)=115 (ours) + (20,10,7,9)=67 by RosarioMarino, Repository id 35286 | no | `747edf300f7ce518a2c0062605ef8691e837b503617ba17d0dbdba07a29f7aa1` |
| (47,10,7,19) | 297 | 298 | sum: (25,10,7,11)=115 (ours) + (22,10,7,9)=182 by Weber Azevedo, Repository id 46355 | no | `f0ac1c1e49406478ad4e950458ab190e5fd1161e9df44a3bda6f64399afb2b35` |
| (48,9,5,12) | 239 | 240 | sum: (21,9,5,6)=95 (ours) + (27,9,5,7)=144 by SG, Repository id 233695 | no | `9ad28cc94b84e21b133451fe4b408466775f0158ff739204c25b8f5df5db9f32` |
| (50,13,7,16) | 221 | 222 | sum: (24,13,7,8)=152 (ours) + (26,13,7,9)=69 by FrancoAtzeni, Repository id 63324 | no | `7caa2052e0bfb8b152eca41cb981d0ff13eada0284745edd45c8653da6080077` |
| (51,10,5,14) | 92 | 94 | sum: (31,10,5,9)=58 (ours) + (20,10,5,6)=34 by Nino Aspesi (listed as Known design), Repository id 19407 | no | `beb7635fc903b0522f478be7148b86b8a73ca6489e7c8eb15f570f11261d92a3` |
| (51,12,6,16) | 72 | 74 | sum: (27,12,6,9)=42 (ours) + (24,12,6,8)=30 by Alessandro Jurcovich, Repository id 5362 | no | `60e2fb45069eed7dbeb1be05caaed05b52807d28f737e9edd5442b866692f955` |
| (53,14,7,17) | 102 | 104 | sum: (25,14,7,9)=40 (ours) + (28,14,7,9)=62 by FrancoAtzeni, Repository id 63328 | no | `48171b58f59e105b14eab9c87dad098d8221a29b3fc08f9f8d6eccd3b041e7e5` |
| (53,14,8,18) | 529 | 532 | sum: (25,14,8,9)=285 (ours) + (28,14,8,10)=244 by FrancoAtzeni, Repository id 236108 | no | `8ad2fd6797259ba065ebfce837a09de2b3e2892404225e93602e3985b22765fb` |
| (54,14,8,18) | 633 | 636 | sum: (25,14,8,9)=285 (ours) + (29,14,8,10)=348 (ours) | yes | `430e209ed808e35877701e93c696ee50607e2d5a805902056281b7fc42a260ab` |
| (56,13,6,14) | 194 | 196 | sum: (30,13,6,8)=108 (ours) + (26,13,6,7)=86 by FrancoAtzeni, Repository id 63310 | no | `63070fb0a59f030745b1c20f02f2fdfdddc18facab3e83e8d46f48b6f8f59b03` |
| (56,15,7,16) | 157 | 158 | sum: (26,15,7,8)=92 (ours) + (30,15,7,9)=65 by FrancoAtzeni, Repository id 63336 | no | `f8948dd101528457ea93ef199c112b0ba1e61b1550e2ba4f9ddad36b6f29cd39` |
| (57,13,6,14) | 226 | 229 | sum: (31,13,6,8)=140 (ours) + (26,13,6,7)=86 by FrancoAtzeni, Repository id 63310 | no | `3b165630819723686d7090094996b7da3a1f6ebbdf357fd3055f4df3ead1dcbd` |
| (65,9,5,16) | 318 | 319 | sum: (21,9,5,6)=95 (ours) + (17,9,5,5)=79 by Chaoying Dai, Ben Li and Michel Toulouse (listed as Known design), Repository id 148225 + (27,9,5,7)=144 by SG, Repository id 233695 | no | `1cf745f35d900725fe3c8322bf911dc7565186e3ecca61bde7014d2cad98fd4d` |
| (72,13,5,12) | 298 | 301 | sum: (33,13,5,6)=174 (ours) + (39,13,5,7)=124 by FrancoAtzeni, Repository id 212047 | no | `dee58095f10edb3c88d09b58252291dfbc1dc4b1da546756c08549dea6f6ed49` |
| (75,9,5,18) | 383 | 384 | sum: (21,9,5,6)=95 (ours) + two copies of (27,9,5,7)=144 by SG, Repository id 233695 | no | `c9d6095bc1c6b44cf2ff9d1a0846ec315aff08a8a27aabbc6d812e8e156fe80c` |
| (75,13,6,18) | 291 | 293 | sum: (30,13,6,8)=108 (ours) + (45,13,6,11)=183 by FrancoAtzeni, Repository id 228243 | no | `5184f38002006e9c4208786f2b17589fe4eb9b0a44baa75c605851633ae2b175` |
| (76,13,6,18) | 323 | 326 | sum: (31,13,6,8)=140 (ours) + (45,13,6,11)=183 by FrancoAtzeni, Repository id 228243 | no | `ca75671618ee225ecd5b85a237be4f8e7b2c93aec4d2b2ac3f460dd9fb0ae138` |
| (82,13,6,20) | 280 | 282 | sum: (30,13,6,8)=108 (ours) + two copies of (26,13,6,7)=86 by FrancoAtzeni, Repository id 63310 | no | `303fb7b4cddadcaf3f7a5d1b2ec37cb97bb12958cab6f1d3ddb70c3a9bb9c448` |
| (83,13,6,20) | 312 | 315 | sum: (31,13,6,8)=140 (ours) + two copies of (26,13,6,7)=86 by FrancoAtzeni, Repository id 63310 | no | `0290af382f691146a6e866ada11d4b42b3a99d1abcbd8246ec7ffa3ef5b01e50` |

**Files.** The 41 new designs, and (54,14,8,18), made only of our own parts, are in `designs/`. The other 20 sums are given only as SHA-256 fingerprints, because they contain other authors' blocks. Each can be rebuilt from the parts named, using the Repository's file with each block's points in increasing order, single spaces, no leading zeros, Unix line endings (LF, including after the last block) and the blocks in the downloaded order. Our part (29,14,8,10) is listed on the Covering Repository, and is also blocks 286 to 633 of `designs/54,14,08,18=633.txt` with 25 subtracted from each point.

**Checks.** The 41 new designs, and every part of every sum, were checked in full, every m-set, so each sum is proved by construction. To check one again:

    ./vktmchk 25 14 8 9 285 "designs/25,14,08,09=285.txt"

## One hundred and sixty designs added in version 1.38

Each has fewer blocks than the size listed on the Covering Repository in its table of 27 December 2026 (UTC). We did not check for smaller designs published elsewhere.

### Fifty-five new designs

Forty-five were found with search software MOBLUEHQ developed for AL, its automated research system. The other ten are complements of designs in the table, where each block is replaced by the points it leaves out. A design and its complement answer the same covering problem in two forms, and some of the searched designs also have parameters that are complements of each other, so the 55 designs cover 39 separate problems. Twenty-four of them improve designs we published earlier.

| (v,k,t,m) | Blocks | Listed 27 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (20,8,7,11) | 136 | 137 | computer search | yes | `e30df2695511993e5f132bf429ec034eafb10f30231ce98148a6a59797605343` |
| (20,12,8,9) | 136 | 137 | computer search | yes | `ff8bccbb0afb722680235483c13490eeb759ea31ad6d3b51f39067c79fd4ef2f` |
| (21,9,7,10) | 153 | 158 | computer search | yes | `31cfdda1e5f0b52a16ba2ad25afc2556088d10fe22b45ffacd1c52285eb83a74` |
| (21,9,8,11) | 629 | 630 | computer search | yes | `d92f9a4e3f04d2cc0c09a924fbccde393aa1e8b47e29dccd6ffd96f85097607c` |
| (21,12,9,10) | 629 | 630 | computer search | yes | `1f299fc989e744f58fdd06c96485357354dfe3e4726afa9147343e7e8b30e1aa` |
| (21,12,9,11) | 153 | 158 | computer search | yes | `7891eaf1ac953cf3f4793ba5fab27008c8deb45e1a4b455e1fa086b25fb8afad` |
| (22,8,7,12) | 152 | 154 | computer search | yes | `d25dc1b9bfa68d728ee135492edba40539fc3e0f6862751b74c7c36525d95b3d` |
| (22,9,8,13) | 162 | 164 | computer search | yes | `18363e060ce88a1a3dfe8afbc9b0d3befabc420dfe8edb661790c705f763cf26` |
| (22,13,8,9) | 162 | 164 | complement of (22,9,8,13)=162 (ours, in this table) | yes | `38a06a4d3770f28fa61751e66d700b86c4a3a2e9b800a59c38d3f58a6e96aab2` |
| (22,14,9,10) | 152 | 154 | complement of (22,8,7,12)=152 (ours, in this table) | yes | `62a1f2c701915b3c1bfa66858fd1904e2fa7e4818895cb7465f171c48784df88` |
| (25,8,5,8) | 110 | 113 | computer search | yes | `70f84f743bcff97e9d35f9bd560103ef51db1872b317e43d250313422f8befb5` |
| (25,8,6,11) | 115 | 118 | computer search | yes | `0bffcd43c80fe3a0f9c2079a13ad746c91e051ff59ea488c28579df368b1131c` |
| (25,8,7,14) | 138 | 141 | computer search | yes | `c4a764b0e7ada096f86c2c37948e1fd6f57334a9ded5bcec6410bdc73b4673c6` |
| (25,9,5,7) | 110 | 112 | computer search | yes | `dd75119ac9398b2bd40938810f60368c9beddf3b5b1519dd1bf02608c1c7a4df` |
| (25,10,9,16) | 138 | 140 | complement of (25,15,8,9)=138 (ours, in this table) | yes | `52190a66580d05b62fbf1466d7e541fe2014019033a65ee70bdf1c5fe5ac796e` |
| (25,11,8,12) | 138 | 139 | complement of (25,14,10,13)=138 (ours, in this table) | yes | `b889347276b4a500ad6c4e63955795bb1026ca49cf39ac879a0860a7e23d293b` |
| (25,11,9,14) | 189 | 191 | computer search | yes | `a554536af02dde28599ce45c3b26a9eee01153e8237c5669cd959d1bd5e85d1e` |
| (25,14,9,11) | 189 | 191 | computer search | yes | `4c67e68c7dec06a3bff161ed5b67030bc386499c3028fc0d5ef1dc0e9a89f4bf` |
| (25,14,10,13) | 138 | 139 | computer search | yes | `d371670d90fb4d91babaf142fe9c220ce559417981e8e2dd2f131f1f630063c3` |
| (25,15,8,9) | 138 | 140 | computer search | yes | `9ca5816b11c5f576736e620579ba13cda85570489701d7e0a5b6e3a46af09643` |
| (26,9,8,16) | 115 | 117 | computer search | yes | `103c966f64dcdb37150513f53c1b7f74a20cc0e85720b7ab0701d32ba9dd8f81` |
| (26,11,8,12) | 207 | 208 | computer search | yes | `a9ea05f27fae15017cb1311ef171f52f5229bdcdf9c2cc5c094b71c2fba3c547` |
| (26,11,8,13) | 92 | 95 | complement of (26,15,10,13)=92 (ours, in this table) | yes | `e0d1999b0e3198bb4ac4a659434901d08786b80515a977bf45140903f7d7e4b2` |
| (26,11,9,14) | 299 | 300 | complement of (26,15,10,12)=299 (ours, in this table) | yes | `e7adbf7312a970a972dc5101f4cfc00bebbd6b912647d9c53b2510e641d0dcba` |
| (26,11,10,17) | 207 | 208 | computer search | yes | `7839fc5af328bb2f4886e57259f67074774d0eac4d0e0ff5c0dd3e0df71778b8` |
| (26,15,8,9) | 207 | 208 | computer search | yes | `60a84f8af7bf5bc5db9d808fe51e939344fe8d836f171f10b80d125794a98e6e` |
| (26,15,10,12) | 299 | 300 | computer search | yes | `a29a64c7074878a1ff0eb679f63a0c40f0e3ad0ff71c660de87be6e4cf333bdf` |
| (26,15,10,13) | 92 | 95 | computer search | yes | `2cfe681405a3d21abd86c0bfa6484a49b476f8cbfd9da466e5f6428054505b2e` |
| (26,15,11,14) | 207 | 208 | complement of (26,11,8,12)=207 (ours, in this table) | yes | `74ce3fe0f970b0f7320c58f9980e20ba8cd90b564429e52f15237200f1291619` |
| (27,9,6,9) | 322 | 324 | computer search | yes | `09ce102dfd325c76d06166d44a1d71db57d9846446f411cfbc01e46bb17eba8f` |
| (27,11,6,7) | 483 | 486 | computer search | yes | `8f06bf4c254681398ddba71077d655dff643642f4b226f7f5701ddfb9464601f` |
| (27,11,8,12) | 322 | 324 | computer search | yes | `eaaa0fc226d18d75020db3afd1ed65cf0f6f8cc616d76a1a26ff647470454081` |
| (27,11,9,14) | 483 | 486 | computer search | yes | `c6b91b8f29d42fc7334dabfe9349b99010db7e1f25ed6e71ff346731eab424fa` |
| (27,11,10,18) | 161 | 162 | computer search | yes | `ea83a06e71eb88045c9fdd38f26798928bfc08f8c2041f6d160b8bfcd39bc7d1` |
| (27,12,11,17) | 782 | 783 | computer search | yes | `27e5f17a1d3e2f97f20c17246fd57fae59f5e1f6c83dad5e9cdcf4f32cd1ee6c` |
| (27,12,11,19) | 125 | 127 | complement of (27,15,7,8)=125 (ours, in this table) | yes | `a0f3cd723dbb5912f3f776ac7bb41d4e645f9a8e2b4c46402c2448be9c280543` |
| (27,13,8,10) | 368 | 378 | computer search | yes | `6863e90bddecd73609d97b29de6699ee86dc4e1037a8f8866f8aabaf50cc1aad` |
| (27,14,12,17) | 368 | 378 | complement of (27,13,8,10)=368 (ours, in this table) | yes | `11614b99f71b2ea3affe5f77f75b4afc55056e5dbf7e4c004c5c690085071726` |
| (27,15,7,8) | 125 | 127 | computer search | yes | `3b3b481c919a421a7d168710e2db1c845eaf2641f8d5ec67f071ba4f0c6ac545` |
| (27,15,9,10) | 782 | 783 | complement of (27,12,11,17)=782 (ours, in this table) | yes | `83092442f407d6b643528cc4b377081affb20cc523004287ac73426b093ead9e` |
| (28,13,7,9) | 182 | 186 | computer search | yes | `2df3a2cfaa25f3bef1ae9d9618a3ecb282f2dcc27c2db0359a655adae1c33294` |
| (28,15,13,19) | 182 | 186 | computer search | yes | `91f5b55006460efa23aa566a3eb035c8989b964d571091620bf531bd898ae7ac` |
| (29,9,5,8) | 135 | 137 | computer search | yes | `9fb9849bde7d6fa95826a6456dcf7be9f15a9f70025cb73d276df23d84e28834` |
| (29,9,6,10) | 260 | 261 | computer search | yes | `720b717ca703751663e5f1329a69881fa12dbe9df827384f9c199fade9417638` |
| (29,11,5,8) | 45 | 46 | computer search | yes | `9c308cba97a5f19207edc1a6edcea4816e3610f8fef472f37193f2ca80705c90` |
| (29,11,10,19) | 216 | 224 | computer search | yes | `0a57526bde0ee62367a433d29838d8a181d518d7233ddba4a0ad0cfa9f61f701` |
| (29,14,7,8) | 425 | 435 | computer search | yes | `24425555cfd8bbd69500334f703249d0c6d8976f1be329f1e8182d5ff5c8b98a` |
| (30,9,5,8) | 162 | 165 | computer search | yes | `efc737ee217f07d04c408d54159977323b156c5ed8d8877e373e0be3053e0836` |
| (32,13,6,8) | 180 | 182 | computer search | yes | `e9e5a37f7301fc7fc5e62ef87498e6f134f5b93340f2fce0e34a10807a4a393e` |
| (33,14,6,8) | 124 | 128 | computer search | yes | `2fb9e07e6dcab4c337827a5d52a653df2f54a24a60c1ffafccd99b1190199c77` |
| (36,12,5,6) | 464 | 468 | computer search | yes | `c223c8dc4f3c4df39573126a1540dec7de01ebd5bb0c4f02ef080e59a51de30f` |
| (39,12,5,6) | 735 | 740 | computer search | yes | `22719d44bc593e26da0a7b7b1142f0e9974def8948f603aefd06a83c2496da7a` |
| (43,12,5,6) | 1,287 | 1,290 | computer search | yes | `ef76c3a810be3acd720a08fe0c825cc497ecdb7adbc1d3ca7b28c7226fee232e` |
| (44,13,5,6) | 925 | 946 | computer search | yes | `b5fe120f68e1779e4f9069f5bb83eb7138a9043683d4f54af8a9765dd80f8a80` |
| (45,13,5,6) | 1,066 | 1,080 | computer search | yes | `2fbb7df0dcfb678caa4045d8e178d4981fed841a42ab48f47d267ef1ab4251f4` |

### One hundred and five combinations

These are standard constructions from the parts named: 97 sums, with the parts on separate points in the order written, and eight point splits. A point split joins a (v,k-1,t-1,m-1) design, with the new point added to each block, and a (v,k,t,m) design, to give a (v+1,k,t,m) design. Each combination uses at least one design of ours, and credit for the other parts belongs to their authors. "Ours" means a design in this repository or listed under our name on the Covering Repository. 9 of them replace a larger design we published earlier.

| (v,k,t,m) | Blocks | Listed 27 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (23,5,5,6) | 8,945 | 8,997 | point split: (22,4,4,5)=2,035 by Bluskov, Sidorenko and Caen-Kreher-Wiseman, Repository id 46903, each block with the new point added, then (22,5,5,6)=6,910 (ours, a point split of designs by Bluskov et al and RenzoDB) | no | `f42898e05e2fdd6d8fcb973b9d071e0692bd2e59303c3d4b21f177312ff125f2` |
| (24,5,5,6) | 11,420 | 11,459 | point split: (23,4,4,5)=2,475 by Bluskov, Sidorenko and Caen-Kreher-Wiseman, Repository id 46904, each block with the new point added, then (23,5,5,6)=8,945 (in this table) | no | `9af77bc984cccfdeb47777853607b8c3c8b46281aac2790c50daf07876ffdfd2` |
| (25,5,5,6) | 14,390 | 14,569 | point split: (24,4,4,5)=2,970 by Bluskov, Sidorenko and Caen-Kreher-Wiseman, Repository id 46905, each block with the new point added, then (24,5,5,6)=11,420 (in this table) | no | `6bd3f5e7ce1755539a3fb0e152a1eea509d27fa6049ea477dd84ea8146406a8c` |
| (26,11,10,11) | 101,809 | 102,059 | point split: (25,10,9,10)=40,865 by Luciano R., Weber, BigMax and Sphgf, Repository id 260538, each block with the new point added, then (25,11,10,11)=60,944 (ours, a point split of designs by Luciano R., Terenzio Lazzarotto, BigMax and Sphgf) | no | `7a780cfd7e0f0370114f3ea348930bae916732128d86a9a4d8cb6a45794f7da1` |
| (26,15,14,15) | 101,809 | 102,059 | point split: (25,14,13,14)=60,944 (ours, a complement and point split of designs by Luciano R. et al), each block with the new point added, then (25,15,14,15)=40,865 by Luciano R., Weber, BigMax and Sphgf, Repository id 262216 | no | `c164d7814bbc50933c2375e66b2b08c2f82532d48d769a21f46717903db66178` |
| (28,9,8,9) | 93,983 | 94,766 | point split: (27,8,7,8)=29,798 by RosarioMarino and Evandro De Simone, Repository id 64690, each block with the new point added, then (27,9,8,9)=64,185 (ours, a point split of designs by RosarioMarino et al, BigMax, Sphgf and RenzoDB) | no | `6b10eb06607ac4afa0dee0e7065a4662268e79f8c1d5bc59be5e270bfdf058fe` |
| (29,9,8,9) | 134,417 | 151,844 | point split: (28,8,7,8)=40,434 by Evandro De Simone and RosarioMarino, Repository id 62285, each block with the new point added, then (28,9,8,9)=93,983 (in this table) | no | `9449f01fe8cca3254e89b25f8f58ea30854dbfa6c86ffc92ec51165cb702527d` |
| (30,9,8,9) | 188,608 | 208,974 | point split: (29,8,7,8)=54,191 by RosarioMarino, Repository id 27064, each block with the new point added, then (29,9,8,9)=134,417 (in this table) | no | `831c850c3ca0a68e0b38634f738d044d7e86a10f22c432695b5636f83b2fd75b` |
| (38,8,7,20) | 240 | 242 | sum: (22,8,7,12)=152 (ours) + (16,8,7,9)=88 by rené cadière, Repository id 218725 | no | `e2d7da5f79e86c067365f01a779381c3cd8a92a03567b8144af5d9def1c63eee` |
| (39,8,7,20) | 324 | 326 | sum: (22,8,7,12)=152 (ours) + (17,8,7,9)=172 by rené cadière, Repository id 235432 | no | `5a8fb5fdda93a1d83e10f0de488976883bdb5fe0c0922bd533fbfcea81fdc089` |
| (39,12,9,20) | 238 | 242 | sum: (21,12,9,11)=153 (ours) + (18,12,9,10)=85 by rené cadière, Repository id 219269 | no | `ccdbcc2eaaf256755e2ee43c2a8111385c04d4ccd30c50075af38d1a4171212f` |
| (40,9,7,18) | 289 | 294 | sum: (21,9,7,10)=153 (ours) + (19,9,7,9)=136 by rené cadière, Repository id 241802 | no | `98c427710013e1802cede1d37dd479c1c06a6fdad153dd938d6914a8abe05743` |
| (40,9,8,20) | 1,114 | 1,115 | sum: (21,9,8,11)=629 (ours) + (19,9,8,10)=485 by rené cadière, Repository id 235993 | no | `e8085b83ff6176cf800743f072e69dfd9fcdd6465c60c3ac160083d18da1f31c` |
| (41,9,7,18) | 370 | 375 | sum: (21,9,7,10)=153 (ours) + (20,9,7,9)=217 by rené cadière, Repository id 241804 | no | `444c4da24e37a518d9a2d879e3a7391e4d781449ed64b25a53d689e57eaba3f4` |
| (41,12,9,19) | 944 | 945 | sum: (21,12,9,10)=629 (ours) + (20,12,9,10)=315 by rené cadière, Repository id 219042 | no | `9c04848940531ed5bad0831803808be8944e1363e18c8fbfd7e04ff308ba6511` |
| (42,12,9,19) | 1,258 | 1,260 | sum: two copies of (21,12,9,10)=629 (ours) | yes | `b1aeed5576b906324b0148a165f61dcb3fae0851d928acfc30792cd451dbad59` |
| (43,12,8,18) | 277 | 278 | sum: (20,12,8,9)=136 (ours) + (23,12,8,10)=141 by RenzoDB and FrancoAtzeni, Repository id 76123 | no | `5928301b0bae8467a90b7b5ccbda18d2a215b70cacab4122fa7e7f7210f0ee0e` |
| (43,12,9,19) | 1,698 | 1,699 | sum: (21,12,9,10)=629 (ours) + (22,12,9,10)=1,069 by Evandro De Simone and RosarioMarino, Repository id 66478 | no | `8d00083e51d7f5f074c8acf0f13b118fc935f57234f5a59fb70cff43af07cc28` |
| (43,14,9,19) | 247 | 249 | sum: (22,14,9,10)=152 (ours) + (21,14,9,10)=95 by Alessandro Brozzetti and RenzoDB, Repository id 70891 | no | `f7b4272d7ef8b1bb0b1eb24c86b3b58c130f84e0db7eb988b2bac2047b72f62b` |
| (44,12,8,18) | 351 | 352 | sum: (20,12,8,9)=136 (ours) + (24,12,8,10)=215 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 232863 | no | `dda5b575b7f436720a7739016ed3dc8b67592a1ee51d71517d110bd49bb332f7` |
| (44,12,8,19) | 193 | 194 | sum: (20,12,8,9)=136 (ours) + (24,12,8,11)=57 by FrancoAtzeni, Repository id 63343 | no | `d930f811f3d97ad36b21115fa057c3c14b7e5de025c0363fd00d48a34b78976b` |
| (44,12,9,20) | 1,055 | 1,056 | sum: (21,12,9,10)=629 (ours) + (23,12,9,11)=426 by RenzoDB and Evandro De Simone, Repository id 98987 | no | `4ca73de56687bcba510b814e8f455eb57318bf51d1d46da008c2a35386e3a762` |
| (44,14,9,19) | 304 | 308 | sum: two copies of (22,14,9,10)=152 (ours) | yes | `1331aba7ea4d996c04870f7f5e5273a2607b46c301184e5dad92f58e94f4324d` |
| (45,8,6,19) | 185 | 188 | sum: (25,8,6,11)=115 (ours) + (20,8,6,9)=70 by RenzoDB, M. Paramini and V. Martelli, Repository id 220179 | no | `22c8cbb53a0e76aa591f93177a14687bf11f4662fc9c458c611f231b8178f0d5` |
| (45,12,9,20) | 1,379 | 1,380 | sum: (21,12,9,10)=629 (ours) + (24,12,9,11)=750 by Terenzio Lazzarotto, Repository id 234474 | no | `fdf5acd9f751d22400cac72a3af22b0ad07c92129b5203dfe78dc58d8879de19` |
| (45,14,9,19) | 422 | 424 | sum: (22,14,9,10)=152 (ours) + (23,14,9,10)=270 by RosarioMarino, Repository id 93788 | no | `82db87ad08b921198f4960c37462a52dbcfe95255ff39f66270dd226f9b31b5b` |
| (46,14,9,20) | 266 | 268 | sum: (22,14,9,10)=152 (ours) + (24,14,9,11)=114 by Wynand van Staden, Repository id 230004 | no | `a837ad65d0c029004ba33fbde17d53719cc983e69251446484d8b87a91afeeda` |
| (47,9,6,15) | 516 | 518 | sum: (27,9,6,9)=322 (ours) + (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `1b36c28ae04f4ca55e72bda03e85ede92db2bde7fb7097408781256a1125ee29` |
| (47,13,8,18) | 315 | 317 | sum: (22,13,8,9)=162 (ours) + (25,13,8,10)=153 by Terenzio Lazzarotto, Repository id 63696 | no | `d6e4d2394dca71dbade68ee2af4988b9be64fae458a0d15ce0c325705b382446` |
| (47,14,9,20) | 341 | 345 | sum: (25,14,9,11)=189 (ours) + (22,14,9,10)=152 (ours) | yes | `80e7febc9001f2600a1972c0622163da102d4c9320e453bc734d785502dab5cb` |
| (48,13,8,18) | 384 | 386 | sum: (22,13,8,9)=162 (ours) + (26,13,8,10)=222 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 232865 | no | `2a4bd005bb35cb7fcd7cfc4585b00fe7446fa53f87ecb2c56b9fce1ebc3180df` |
| (48,14,9,20) | 438 | 440 | sum: (22,14,9,10)=152 (ours) + (26,14,9,11)=286 (ours) | yes | `2286df42b0ff57673e01a11c801e4228f459a446c0d4626d2c1e7c6d8912968b` |
| (49,9,6,16) | 454 | 455 | sum: (29,9,6,10)=260 (ours) + (20,9,6,7)=194 by rené cadière, Repository id 232597 | no | `86ce8fc60a5d1bc9322912315451bde3f0a8b2d063c0839dd615bd26688c17cf` |
| (49,14,9,20) | 510 | 512 | sum: (22,14,9,10)=152 (ours) + (27,14,9,11)=358 by FrancoAtzeni, Repository id 91878 | no | `f46f830455e14a56e491f5991f7a7585a48974294a5bea14946b68c63f273ac5` |
| (50,5,5,12) | 17,984 | 18,036 | sum: (23,5,5,6)=8,945 (in this table) + (27,5,5,7)=9,039 by RenzoDB, Repository id 256789 | no | `f6ba49d3a95dd07188e0f70a3185f615aec6022f9f4c488d2386988973fef25b` |
| (51,5,5,12) | 20,459 | 20,498 | sum: (24,5,5,6)=11,420 (in this table) + (27,5,5,7)=9,039 by RenzoDB, Repository id 256789 | no | `1c0a54028634cac10aa9aa2ada17fa88ddccf166ef29771d6aa4a85e282677aa` |
| (51,9,6,17) | 419 | 420 | sum: (29,9,6,10)=260 (ours) + (22,9,6,8)=159 by RenzoDB, Repository id 235125 | no | `2bcf8fe26383772308e557e9ae1a6a5ed78d3c8e427b5fd9cfc1514fb47def8f` |
| (52,5,5,12) | 23,127 | 23,166 | sum: (24,5,5,6)=11,420 (in this table) + (28,5,5,7)=11,707 by Jan de Heer and Steve Muir (listed as Known design), Repository id 38535 | no | `93ea472f48c1f1bdc82f22f9a2489cc28c3dcb1ab7da1598b06a044dc7fdd514` |
| (53,5,5,12) | 25,777 | 25,816 | sum: (24,5,5,6)=11,420 (in this table) + (29,5,5,7)=14,357 by Giovanni Acerbi and Nino Aspesi, Repository id 21288 | no | `1d7060e9eaf36baa00b4ea96c35d3951bb3ac39c3af55444a32bcf5eb7670762` |
| (53,9,6,15) | 1,081 | 1,083 | sum: (27,9,6,9)=322 (ours) + (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `77d5eb787581c8bc609648e089de8352f79b2118178b7418eea48780cd8cdb3c` |
| (53,13,7,16) | 383 | 387 | sum: (28,13,7,9)=182 (ours) + (25,13,7,8)=201 by FrancoAtzeni and Alessandro Jurcovich, Repository id 233199 | no | `3ff55b57008b1c4d2bad7c58ec1c25ba431b8d97cb128e17898c4c82dd4d2d38` |
| (53,13,8,19) | 590 | 600 | sum: (27,13,8,10)=368 (ours) + (26,13,8,10)=222 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 232865 | no | `6aa626e4e3e8b723e0518d85770ca99409240ba40c5aecfbc4af54c28a97393e` |
| (53,15,9,19) | 1,276 | 1,277 | sum: (26,15,9,10)=494 (ours) + (27,15,9,10)=782 (ours) | yes | `b49faaa7a3e753df0cbc7c0279cf6f9de93e736d97636a4f8c17bf7c8dedd68f` |
| (54,5,5,12) | 28,747 | 28,915 | sum: (25,5,5,6)=14,390 (in this table) + (29,5,5,7)=14,357 by Giovanni Acerbi and Nino Aspesi, Repository id 21288 | no | `51dde471a6e6eb3fb6a25d8259b4e5bb53b8f10547ef2ebec3b55b866e3c1706` |
| (54,11,5,14) | 79 | 80 | sum: (29,11,5,8)=45 (ours) + (25,11,5,7)=34 by FrancoAtzeni and rené cadière, Repository id 235786 | no | `6f14b01023b7a741574b624753ff06b1d02a3b92d1220bb03142a4aa085492b4` |
| (54,13,8,19) | 736 | 745 | sum: two copies of (27,13,8,10)=368 (ours) | yes | `c7d1b8b52ba32334ccab27e005e873a03cac009765022bff21ab13636ddd4c64` |
| (54,15,8,18) | 303 | 305 | sum: (25,15,8,9)=138 (ours) + (29,15,8,10)=165 by Terenzio Lazzarotto, Repository id 65531 | no | `78f409eb19eeb22b152d912a08481c047d8f42bbba482eb116e71367d710da0d` |
| (54,15,9,19) | 1,564 | 1,566 | sum: two copies of (27,15,9,10)=782 (ours) | yes | `7497d3f93c889cb0588b36a8cf13e1e0b8fb45c8ab46fe9400f2179083385ea0` |
| (55,5,5,12) | 31,846 | 32,025 | sum: (25,5,5,6)=14,390 (in this table) + (30,5,5,7)=17,456 by Bluskov and Sidorenko, Repository id 56191 | no | `c700bafccb03285d09e15408bcd3c9be1edc61471314fc91f5eaee86ab6bf722` |
| (55,9,6,16) | 1,019 | 1,020 | sum: (29,9,6,10)=260 (ours) + (26,9,6,7)=759 by Barnabas Toth (listed as Known design), Repository id 39161 | no | `5a7b9182283f9b5469eb16ad83e1a6c037e64c69ee3958420decb614c699ca79` |
| (55,13,7,17) | 304 | 308 | sum: (28,13,7,9)=182 (ours) + (27,13,7,9)=122 by FrancoAtzeni, Repository id 63996 | no | `92cd0205672147778a42c3832a02c1ab9f5a635a55965bfab0584ebff0a2e06b` |
| (55,13,8,19) | 896 | 905 | sum: (27,13,8,10)=368 (ours) + (28,13,8,10)=528 by RenzoDB and Terenzio Lazzarotto, Repository id 103230 | no | `b26e903dce3a1d229e06d62778e5e3a24e3d046d688d666431be1d4bc5f77329` |
| (55,15,8,18) | 372 | 373 | sum: (26,15,8,9)=207 (ours) + (29,15,8,10)=165 by Terenzio Lazzarotto, Repository id 65531 | no | `bac4320a8d88ab3613436e0ae50d5d76b6e3902e2b7f71f9aadc2e8846d15407` |
| (55,15,8,19) | 200 | 202 | sum: (25,15,8,9)=138 (ours) + (30,15,8,11)=62 by FrancoAtzeni, Repository id 63356 | no | `52dff98d514604291d83215d9d1bda941481a9b19ee854aaec5b2548d535de89` |
| (55,15,9,19) | 1,958 | 1,959 | sum: (27,15,9,10)=782 (ours) + (28,15,9,10)=1,176 (ours) | yes | `2247198f72f9c2ff882dbe56e310a3e3ca639995e2b975ebd9be710a5ebf9370` |
| (56,9,5,14) | 279 | 280 | sum: (29,9,5,8)=135 (ours) + (27,9,5,7)=144 by SG, Repository id 233695 | no | `fada4921b636316f5d2ec5d84c82dd922f868853e308f9f77617b2782f6012ca` |
| (56,13,7,17) | 364 | 372 | sum: two copies of (28,13,7,9)=182 (ours) | yes | `6247b61c0ea3897cb2f0c2263735bded2f1f23754f1fbb49c1f07ce4ed5df0cc` |
| (57,9,5,14) | 306 | 308 | sum: (30,9,5,8)=162 (ours) + (27,9,5,7)=144 by SG, Repository id 233695 | no | `90693488247c31f2e0d3ff60f77e7585d1d681c124a27ea744f5887055292928` |
| (57,13,7,17) | 432 | 436 | sum: (28,13,7,9)=182 (ours) + (29,13,7,9)=250 by Giovanni Acerbi, Repository id 214346 | no | `76300e3b629f348ed9692a5df1ba2d89d2a887f1bdfdb43ea1e75818a9fdc6b1` |
| (57,15,7,16) | 190 | 192 | sum: (27,15,7,8)=125 (ours) + (30,15,7,9)=65 by FrancoAtzeni, Repository id 63336 | no | `17717f554f3709dc75a149b91ad5f2eabb83a3209d5cb4592245f3019bdbcc74` |
| (57,15,8,18) | 550 | 551 | sum: (26,15,8,9)=207 (ours) + (31,15,8,10)=343 by Terenzio Lazzarotto, Repository id 213659 | no | `493fbb19d21ac21554c0712b165c43adb42f85fd4c86bfa38b6f4aa4ecbc430d` |
| (57,15,9,20) | 1,478 | 1,479 | sum: (27,15,9,10)=782 (ours) + (30,15,9,11)=696 by Sarg, Repository id 245521 | no | `c47aef83b96ef98b2fc3a7c7d715be66ef82fc9e1a90f136ec626fa577191432` |
| (58,13,8,20) | 874 | 884 | sum: (27,13,8,10)=368 (ours) + (31,13,8,11)=506 by RenzoDB, Repository id 214479 | no | `9d0c023eb5f985ef3f2b241653f84a19cc8ee89ee5f11b72f05514634476c615` |
| (59,9,8,17) | 323,025 | 360,818 | sum: (29,9,8,9)=134,417 (in this table) + (30,9,8,9)=188,608 (in this table) | no | `7255c3e282f5585fec54ad10d1101cc26bfba67e4d0c280fa2cf2247d8af68c1` |
| (59,13,7,18) | 360 | 364 | sum: (28,13,7,9)=182 (ours) + (31,13,7,10)=178 by Evandro De Simone, Repository id 104056 | no | `a72688e590187d2df3ebb28aeed6db1c5e6de793e84c86ce6a96ea47642c4e26` |
| (59,15,9,20) | 2,056 | 2,057 | sum: (27,15,9,10)=782 (ours) + (32,15,9,11)=1,274 by Giovanni Acerbi, Repository id 213413 | no | `eb6731ed11b3b28f62a88fbb30bd2d558393711f89cfffef02eba14909a7d54e` |
| (60,5,5,14) | 22,413 | 22,465 | sum: (23,5,5,6)=8,945 (in this table) + (37,5,5,9)=13,468 by Bluskov and Sidorenko, Repository id 56099 | no | `07c54a77324104c39072e1cd17129eacd22d1130ce13b9bc4c5eb5475ec678cf` |
| (61,5,5,14) | 24,583 | 24,635 | sum: (23,5,5,6)=8,945 (in this table) + (38,5,5,9)=15,638 by Bluskov and Sidorenko, Repository id 56155 | no | `501067dbe1f0f809129fbdef3a1c40ec4516e86e4132dbb2fe0d22bd915879df` |
| (61,14,6,14) | 208 | 212 | sum: (33,14,6,8)=124 (ours) + (28,14,6,7)=84 by FrancoAtzeni, Repository id 63314 | no | `46ae3e3a55892a1fd05e1a2a97c62f971638b4fa4a92ae46d99abc04ac1f0e67` |
| (62,5,5,14) | 27,037 | 27,089 | sum: (23,5,5,6)=8,945 (in this table) + (39,5,5,9)=18,092 by Bluskov and Sidorenko, Repository id 56268 | no | `8080e58ffb89ad07e210873ec47ddf53cf73491ee59bd4399cbd898dfe7d810e` |
| (62,13,7,18) | 550 | 554 | sum: (28,13,7,9)=182 (ours) + (34,13,7,10)=368 by Evandro De Simone and RenzoDB, Repository id 104159 | no | `2239cb80769869f7695d41b883cfe1c7a58c34db1e5760a6542ba7c745edeaf8` |
| (62,15,8,20) | 420 | 422 | sum: (25,15,8,9)=138 (ours) + (37,15,8,12)=282 by Giovanni Acerbi, Repository id 213297 | no | `d9b2ce432c346908f5df9fde21d7d883533282df101d96d0c05d1df1b305d4d2` |
| (63,5,5,14) | 29,512 | 29,551 | sum: (24,5,5,6)=11,420 (in this table) + (39,5,5,9)=18,092 by Bluskov and Sidorenko, Repository id 56268 | no | `e07f062c59306c4975dd1e00865ab022fc45f82aea4c3fd81a65a6ee39e30b19` |
| (63,15,8,20) | 489 | 490 | sum: (26,15,8,9)=207 (ours) + (37,15,8,12)=282 by Giovanni Acerbi, Repository id 213297 | no | `5f515c7bb8831d2414f13f7986291eaf3f17d4b13b8af895407cc84d2d95843f` |
| (64,5,5,14) | 32,218 | 32,257 | sum: (24,5,5,6)=11,420 (in this table) + (40,5,5,9)=20,798 by Bluskov and Sidorenko, Repository id 56269 | no | `84d019503a094c000c0b3fce6e8135e59ce6d66eb718aac890c8c99d1209cd94` |
| (64,13,7,19) | 481 | 485 | sum: (28,13,7,9)=182 (ours) + (36,13,7,11)=299 by Terenzio Lazzarotto, Repository id 98772 | no | `1d860e99cf78ebf5487947d691e24de19d4c38fb7f51f42c1a6384a9e4fe380e` |
| (64,15,8,20) | 562 | 563 | sum: (26,15,8,9)=207 (ours) + (38,15,8,12)=355 by Giovanni Acerbi, Repository id 213404 | no | `01acb9177e5df453723696485d4c72c7fa07c91e8f2181bb77d4dd68ad68903a` |
| (65,5,5,14) | 35,188 | 35,313 | sum: (25,5,5,6)=14,390 (in this table) + (40,5,5,9)=20,798 by Bluskov and Sidorenko, Repository id 56269 | no | `86474a3f5ce57e5d420c3a11a28674b8d9fb5bec67b1d66b27a600feb444a0c5` |
| (66,5,5,14) | 38,244 | 38,423 | sum: (25,5,5,6)=14,390 (in this table) + (41,5,5,9)=23,854 by Bluskov and Sidorenko, Repository id 56270 | no | `60ca15d635813c4f7aaa2e5fe134d0c53be10ab52df38c7e5e1c49856b0c5dea` |
| (66,5,5,15) | 27,071 | 27,123 | sum: (23,5,5,6)=8,945 (in this table) + (43,5,5,10)=18,126 by Bluskov and Sidorenko, Repository id 56585 | no | `61c0c374ecce119a54792b98582dceb5a3a0ab00cca29d83a9b7c48fff976876` |
| (66,13,7,19) | 612 | 616 | sum: (28,13,7,9)=182 (ours) + (38,13,7,11)=430 by Terenzio Lazzarotto, Repository id 99918 | no | `b26d8413980189ea06a6a74a96a8982c23e0213439eb33535647a078faf9a681` |
| (66,13,7,20) | 397 | 401 | sum: (28,13,7,9)=182 (ours) + (38,13,7,12)=215 by Evandro De Simone, Repository id 104293 | no | `862df037685ec1755fac3f1544c2baef9be8120e7f2aef5398b5c1e08a440437` |
| (66,14,7,17) | 830 | 833 | sum: (29,14,7,8)=425 (ours) + (37,14,7,10)=405 by Terenzio Lazzarotto, Repository id 98601 | no | `7e73fa384a629c26ffa99875c3c4de9a888241b6acb39b40adde413ab45976dd` |
| (67,5,5,14) | 41,564 | 41,626 | sum: (25,5,5,6)=14,390 (in this table) + (42,5,5,9)=27,174 by Bluskov and Sidorenko, Repository id 56293 | no | `713a0e9636973d4fd484002db65ed896e83ca8579e3472930bf3ed528952a906` |
| (67,5,5,15) | 29,536 | 29,585 | sum: (23,5,5,6)=8,945 (in this table) + (44,5,5,10)=20,591 by Bluskov and Sidorenko, Repository id 56586 | no | `8a8d532a6991263e2e8525000c022a4c17f2f6868e6e4b881e075f35cdd9da26` |
| (68,5,5,15) | 32,011 | 32,050 | sum: (24,5,5,6)=11,420 (in this table) + (44,5,5,10)=20,591 by Bluskov and Sidorenko, Repository id 56586 | no | `a2e7be2883b5f1811058f7d5413c4874eb61b7e85726e3f54272ab6e597bb6b1` |
| (68,14,7,17) | 1,043 | 1,053 | sum: (29,14,7,8)=425 (ours) + (39,14,7,10)=618 by Terenzio Lazzarotto, Repository id 216240 | no | `b2ef2308612be750de1b0765adb64c5971235db97a2e2878abd13dee3dc19b04` |
| (69,5,5,15) | 34,738 | 34,777 | sum: (24,5,5,6)=11,420 (in this table) + (45,5,5,10)=23,318 by Bluskov and Sidorenko, Repository id 56587 | no | `e56b43e9a51a7ae095a533449a2fafd75585f8ed87b98c15a5537de64a7d6467` |
| (69,14,7,17) | 1,180 | 1,188 | sum: (29,14,7,8)=425 (ours) + (40,14,7,10)=755 by Terenzio Lazzarotto, Repository id 216241 | no | `417152eaa0373fd612d3a63da49847c5fdd05602d0c56f608c9a7de8e6628c69` |
| (70,5,5,15) | 37,652 | 37,691 | sum: (24,5,5,6)=11,420 (in this table) + (46,5,5,10)=26,232 by Bluskov and Sidorenko, Repository id 56588 | no | `f98bae67a8d8a62db381d5f0ee6cea6868a17fd05aecc43b036df2e6e8cc7e3f` |
| (70,5,5,16) | 27,133 | 27,165 | sum: (23,5,5,6)=8,945 (in this table) + (47,5,5,11)=18,188 by Bluskov and Sidorenko, Repository id 56703 | no | `5b627a0d5279a7c577fe41dc1c77eb819f370000d98cadfa0c0e0be77357f02c` |
| (71,5,5,15) | 40,622 | 40,801 | sum: (25,5,5,6)=14,390 (in this table) + (46,5,5,10)=26,232 by Bluskov and Sidorenko, Repository id 56588 | no | `8ca9b268fe4242e5dbdbc4a8e83f9685feaae070fdf2eea864da6537d706e51e` |
| (71,5,5,16) | 29,289 | 29,341 | sum: (23,5,5,6)=8,945 (in this table) + (48,5,5,11)=20,344 by Bluskov and Sidorenko, Repository id 56704 | no | `691a2c6299f96af6445a4a1ec01c873dd710fe537091bf478d5ca66de52dbb53` |
| (72,5,5,15) | 43,955 | 44,004 | sum: (25,5,5,6)=14,390 (in this table) + (47,5,5,10)=29,565 by Bluskov and Sidorenko, Repository id 56589 | no | `aa75d112f8f5d979a93b4afdf4fcd5088b9fc3b36d30b7f1357bb26bf0f202ba` |
| (72,5,5,16) | 31,764 | 31,803 | sum: (24,5,5,6)=11,420 (in this table) + (48,5,5,11)=20,344 by Bluskov and Sidorenko, Repository id 56704 | no | `d85116a163a6a4dd684cd3c3ad6ddcd1202b44c196d560dc2e6d0e0b35bc8253` |
| (73,5,5,16) | 34,321 | 34,360 | sum: (24,5,5,6)=11,420 (in this table) + (49,5,5,11)=22,901 by Bluskov and Sidorenko, Repository id 56705 | no | `ee02ed4dd21b0dfc9c14fb058fd33be7ace3b4034c3ecc223d41e58395f7b58f` |
| (73,11,6,17) | 1,295 | 1,298 | sum: (27,11,6,7)=483 (ours) + (46,11,6,11)=812 (two copies of (23,11,6,6) by Wynand van Staden (listed as Known design), id 225067) | no | `0976187809215645f9ffdd3fad0fc3b848bc5b77e0f11b051421db1652f171df` |
| (74,5,5,16) | 37,038 | 37,077 | sum: (24,5,5,6)=11,420 (in this table) + (50,5,5,11)=25,618 by Bluskov and Sidorenko, Repository id 56706 | no | `7aae66e230616979ade99d6c48ad389b5367f5eded8a5eba249e37ca2e0c4a29` |
| (75,5,5,16) | 40,008 | 40,115 | sum: (25,5,5,6)=14,390 (in this table) + (50,5,5,11)=25,618 by Bluskov and Sidorenko, Repository id 56706 | no | `02a27f191e344502fcfed49f0069b0c18e72cf4fa3cc6fbe64fd1e78d36b63c6` |
| (76,5,5,16) | 43,046 | 43,225 | sum: (25,5,5,6)=14,390 (in this table) + (51,5,5,11)=28,656 by Bluskov and Sidorenko, Repository id 56707 | no | `5ed70978f35b09e9f6c2a887783df821269598def0a9a75686578eb53977dbdc` |
| (77,5,5,16) | 46,244 | 46,423 | sum: (25,5,5,6)=14,390 (in this table) + (52,5,5,11)=31,854 by Bluskov and Sidorenko, Repository id 56708 | no | `9fb1846bd0fed4273143bfb0566bba62229aa73eda93493431bbb957d19fc2bd` |
| (77,13,6,18) | 363 | 365 | sum: (32,13,6,8)=180 (ours) + (45,13,6,11)=183 by FrancoAtzeni, Repository id 228243 | no | `97414615c30e5227d8bd3f6d95a91a956a06f9b5562381768ee8e3074cc0f18c` |
| (82,14,6,18) | 292 | 296 | sum: (33,14,6,8)=124 (ours) + (49,14,6,11)=168 by FrancoAtzeni, Repository id 228248 | no | `4846e6191a56392edbc947efd5ee489e529ef311719d8729336864a055e7c59e` |
| (83,9,5,20) | 423 | 424 | sum: (29,9,5,8)=135 (ours) + two copies of (27,9,5,7)=144 by SG, Repository id 233695 | no | `31b4b0976ed129bfb4fd1b84883a070db159227c154d1e1bed0096e4328a42e3` |
| (84,9,5,20) | 450 | 452 | sum: (30,9,5,8)=162 (ours) + two copies of (27,9,5,7)=144 by SG, Repository id 233695 | no | `a5ac361ae822ff0cb37f0d18ee19ebe05a981de9e062abb06b355d4304bb11af` |

**Files.** The 55 new designs, and the nine sums made only of our own parts, are in `designs/`. The other 96 combinations are given only as SHA-256 fingerprints, because they contain other authors' blocks. Each can be rebuilt from the parts named, using each file with the block's points in increasing order, single spaces, no leading zeros, Unix line endings (LF, including after the last block) and the blocks in the downloaded order. (46,11,6,11) is used as the Repository gives it.

**Checks.** The 55 new designs, and every part of every combination, were checked in full, every m-set, so each combination is proved by construction. The eight point splits were also checked in full themselves. To check one again:

    ./vktmchk 44 13 5 6 925 "designs/44,13,05,06=925.txt"

## Twenty-eight designs added in version 1.39

Each has fewer blocks than the size listed on the Covering Repository in its table of 27 December 2026 (UTC). We did not check for smaller designs published elsewhere.

The first 15 rows are new designs. Twelve were found with search software MOBLUEHQ developed for AL, its automated research system; the other three are complements of designs in the table, where each block is replaced by the points it leaves out. Some of the searched designs also have parameters that are complements of each other, so the 15 designs cover 11 separate problems. Twelve of the 15 improve designs we published earlier.

The other 13 are standard sums of the parts named, on separate points in the order written. Each uses one of the new designs, and credit for the other parts belongs to their authors.

| (v,k,t,m) | Blocks | Listed 27 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (22,9,7,10) | 240 | 242 | computer search | yes | `bbafe8da2c12f9eb8faab38acbc2f9f8ab9c0c1ffdea6caa564d25649f465eb3` |
| (22,13,10,12) | 240 | 242 | complement of (22,9,7,10)=240 (ours, in this table) | yes | `87b689fe5afb425a8071fdf312a46c95c334136bc3efd1a1faa7d51dbd8a25f3` |
| (25,12,8,10) | 396 | 400 | computer search | yes | `2539ead02bb69e31b7311ca27c42e758227645c236d678593324e9f5e76bfb15` |
| (25,13,11,15) | 396 | 400 | complement of (25,12,8,10)=396 (ours, in this table) | yes | `80c8df1375278008266f74e32a3f91f6d6a1f774def07fd3ee2598766d94d391` |
| (26,11,7,9) | 414 | 416 | computer search | yes | `d28fc8398116c9b74ce12dd1860d6ef404e0c0ca53b4acb15b755aca25c777eb` |
| (26,15,13,17) | 414 | 416 | complement of (26,11,7,9)=414 (ours, in this table) | yes | `cfb97af80eea28f7870616c7824d69d75517a98e2da1c9bb158c0893e1fbb5bd` |
| (27,8,6,10) | 400 | 405 | computer search | yes | `5e09fa1b23a0bb84891696b6c63f70d16d05de5d55332eecc2fdebca8824d10e` |
| (27,10,5,7) | 92 | 93 | computer search | yes | `516f3ef416d7bc1647ba6540316b3e0fbf0ed601c1df910c248f7076994b9ea5` |
| (28,11,7,9) | 806 | 812 | computer search | yes | `852ccc129bd124324969f163ae99419183a617490658df6a3b66b7721c50f6d9` |
| (28,12,8,11) | 442 | 448 | computer search | yes | `b74ecf1e09a9402bbdc6e8f9a3b9a4c2f8c79198265e580ec8527cafa83c5b59` |
| (28,13,12,19) | 442 | 448 | computer search | yes | `0d98e68962cf6435a60780a7f5fb959a5f323ef69c0ac113dc1c54bb2cc33533` |
| (28,15,8,9) | 442 | 448 | computer search | yes | `89d915d307349a6fcfffc2b517be01915040d07975463433fcf1ea9e219075aa` |
| (31,13,6,9) | 58 | 60 | computer search | yes | `18e0d836e720ffe6bc80d466173d65831f2e7215d5f2c94e26f06d82ddc6367a` |
| (33,11,5,8) | 93 | 96 | computer search | yes | `96b11f11214f04fbcd89b1cb9a39f5e7328f4429f80b1b75503060413e077e32` |
| (46,13,5,6) | 1,196 | 1,209 | computer search | yes | `ed94b48dba06c3320bcd285cc0dfe2d2ce090cf1c2b186d9063a82b01b10d426` |
| (42,9,7,18) | 457 | 459 | sum: (22,9,7,10)=240 (ours) + (20,9,7,9)=217 by rené cadière, Repository id 241804 | no | `c29b630d191893fbdf1884dd3cc10b65a06567582328214eeb7c04f0d5e1fc37` |
| (48,11,7,16) | 665 | 667 | sum: (26,11,7,9)=414 (ours) + (22,11,7,8)=251 by FrancoAtzeni and Evandro De Simone, Repository id 232857 | no | `e8825ce1b97696be01325b2e6cae698af60c664be938a4b3dbd6765479ce4f0b` |
| (49,12,8,19) | 611 | 615 | sum: (25,12,8,10)=396 (ours) + (24,12,8,10)=215 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 232863 | no | `39a7ee5ffaf1b7b42b413753d9f4d9c152238bf68167a536a12063ab7fc539f9` |
| (50,12,8,19) | 792 | 799 | sum: two copies of (25,12,8,10)=396 (ours) | yes | `7d68870d0717edeaec3ddb9c20edbe65fb0161927aa4eaf2c65b3cdc29e7a29b` |
| (52,12,8,20) | 657 | 663 | sum: (28,12,8,11)=442 (ours) + (24,12,8,10)=215 by FrancoAtzeni and Terenzio Lazzarotto, Repository id 232863 | no | `8d95ac07d7bc78020c7f9af2b39000f07fa86c733ca174f6466cf8fed682a120` |
| (55,11,7,18) | 820 | 821 | sum: (26,11,7,9)=414 (ours) + (29,11,7,10)=406 (ours) | yes | `48cdd62aebb2cc98450f66351e76d8673ea0862bf77d7b2ddd55236d962738ec` |
| (56,11,7,18) | 959 | 961 | sum: (26,11,7,9)=414 (ours) + (30,11,7,10)=545 by RenzoDB and New Base, Repository id 215624 | no | `85ec8996eb9f494fbbcecbc2f7cf82e15b22b21655a73ea360bf2d7d7e3c537d` |
| (57,10,5,13) | 225 | 226 | sum: (27,10,5,7)=92 (ours) + (30,10,5,7)=133 by RosarioMarino, Repository id 28426 | no | `4ff3a377697c7d240f11262ac0ce573b22aca35c32c1ef406e96c8db372cf385` |
| (57,13,6,16) | 94 | 96 | sum: (31,13,6,9)=58 (ours) + (26,13,6,8)=36 by FrancoAtzeni, Repository id 62911 | no | `bae6854fd14a652fe95f774839171f05d3c97b1f8c3d76f395bd3582ac93d04f` |
| (62,13,6,17) | 116 | 120 | sum: two copies of (31,13,6,9)=58 (ours) | yes | `104fd6ee4a0e86e1e7bf6801927d9154a6aeace6e9cf4226027fec17e607254d` |
| (63,10,5,15) | 200 | 201 | sum: (27,10,5,7)=92 (ours) + (36,10,5,9)=108 by LDDr (listed as Known design), Repository id 31510 | no | `1ffea98ef7077e45f4c9ad9e62ff325412f11883348ee8e3daa8bd50732030ed` |
| (65,15,8,19) | 1,080 | 1,086 | sum: (28,15,8,9)=442 (ours) + (37,15,8,11)=638 by Giovanni Acerbi, Repository id 213261 | no | `8c58f1acdfd261b631164e77cb4b4b545e44ef1fbdeccfc7d8571cd488665742` |
| (81,10,5,19) | 254 | 255 | sum: (27,10,5,7)=92 (ours) + (54,10,5,13)=162 by LDDr (listed as Known design), Repository id 31815 | no | `6e9095f79efc6f964aa94f0e020bc27cb851f15a6096afdc849235248b343608` |

**Files.** The 15 new designs, and the three sums made only of our own parts, are in `designs/`. The other ten sums are given only as SHA-256 fingerprints, because they contain other authors' blocks. Each can be rebuilt from the parts named, using each file with the block's points in increasing order, single spaces, no leading zeros, Unix line endings (LF, including after the last block) and the blocks in the downloaded order.

**Checks.** The 15 new designs, and every part of every sum, were checked in full, every m-set, so each sum is proved by construction. The part (54,10,5,13) is itself three (18,10,5,5) designs in 54 blocks on separate points, and was checked through those. To check one again:

    ./vktmchk 46 13 5 6 1196 "designs/46,13,05,06=1196.txt"

## Ten sums added in version 1.40

Each is a standard sum of the parts named, on separate points in the order written, and has fewer blocks than the size listed on the Covering Repository in its table of 27 December 2026 (UTC). Each uses one of the new designs of version 1.39, and credit for the other part belongs to its author. We did not check for smaller designs published elsewhere.

| (v,k,t,m) | Blocks | Listed 27 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (51,8,6,16) | 1,159 | 1,164 | sum: (27,8,6,10)=400 (ours) + (24,8,6,7)=759 by Alessandro Jurcovich, Repository id 2030 | no | `9caeb059d4248cc3bd1072e224ad9d00b386aaa6a26784bde63359b739fbc02d` |
| (54,12,8,20) | 998 | 1,002 | sum: (25,12,8,10)=396 (ours) + (29,12,8,11)=602 by Evandro De Simone and RenzoDB, Repository id 99011 | no | `933d2192d6e64b3d1d50a94c6e731999c1a31bf260d4c1786533295a46d26585` |
| (55,11,7,16) | 2,159 | 2,165 | sum: (28,11,7,9)=806 (ours) + (27,11,7,8)=1,353 by Terenzio Lazzarotto, Repository id 233637 | no | `44595a4e3f9bfa83ad2805a817923126de21cb54d70fbd69408cb20c4939f8e7` |
| (57,11,7,18) | 1,129 | 1,131 | sum: (26,11,7,9)=414 (ours) + (31,11,7,10)=715 by RenzoDB, Repository id 215625 | no | `4f0690fd0ded03b66b96c8ad70020ba132c3316d6d175a7d54c556110f2ebf57` |
| (58,13,6,16) | 103 | 105 | sum: (31,13,6,9)=58 (ours) + (27,13,6,8)=45 by Evandro De Simone and Terenzio Lazzarotto, Repository id 48534 | no | `111bb2db7c35d5d98d0078dd5ec298bbcd8a77894c7555ffa6a7f995cc1eeecc` |
| (59,13,6,16) | 114 | 116 | sum: (31,13,6,9)=58 (ours) + (28,13,6,8)=56 by Terenzio Lazzarotto, Repository id 48099 | no | `22a96d03f85b6356f2b4d0f86320232d7dd46dc50b9b98d5ae322951c0e7dedc` |
| (66,15,8,19) | 1,273 | 1,276 | sum: (28,15,8,9)=442 (ours) + (38,15,8,11)=831 by RenzoDB, Repository id 216854 | no | `0366c554ab4acce255369115395c0f0786dc9d2667c6eecf3ccd303352b14d84` |
| (67,13,6,18) | 152 | 153 | sum: (31,13,6,9)=58 (ours) + (36,13,6,10)=94 by Terenzio Lazzarotto, Repository id 66994 | no | `5ed07fed3412761ca0a035f2f4b6d36d24ae7924b632ca5b6eef1b781b2fa5c8` |
| (75,10,5,17) | 279 | 280 | sum: (27,10,5,7)=92 (ours) + (48,10,5,11)=187 by RosarioMarino and F. Santisi, Repository id 28430 | no | `cf1d2a0e335957a1ac104665536fc3942fc5fc907152ec3dc1da7283425dc264` |
| (87,10,5,19) | 358 | 359 | sum: (27,10,5,7)=92 (ours) + (60,10,5,13)=266 by RosarioMarino and F. Santisi, Repository id 28445 | no | `a119e3f21f4a95c4cc28f12f8a1547a7693497492755cc262e9f23fc11f0a80b` |

The sums are given only as SHA-256 fingerprints, because they contain other authors' blocks. They can be rebuilt as described for version 1.39. Every part was checked in full, every m-set, so each sum is proved by construction. The parts (48,10,5,11) and (60,10,5,13) are themselves sums, and were checked through their own parts.

## Ninety-two designs added in version 1.41

Each has fewer blocks than the size listed on the Covering Repository in its table of 27 December 2026 (UTC). We did not check for smaller designs published elsewhere.

### Fifty new designs

Forty-two were found with search software MOBLUEHQ developed for AL, its automated research system. The other eight are complements of designs in the table, where each block is replaced by the points it leaves out. A design and its complement answer the same covering problem in two forms, and some of the searched designs also have parameters that are complements of each other, so the 50 designs cover 34 separate problems. Thirty of them improve designs we published earlier.

| (v,k,t,m) | Blocks | Listed 27 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (22,7,5,7) | 220 | 222 | computer search | yes | `82ef50ece7a18d0bec17a1a08fc697e134850f60e084be37ad15c9631e563efa` |
| (22,15,13,15) | 220 | 222 | computer search | yes | `668388bedab62f414dc0bfe89fe4f1704b081e9cbb2fa2fd28c5a8a392ad2bf5` |
| (23,9,7,11) | 152 | 154 | complement of (23,14,10,12)=152 (ours, in this table) | yes | `0f22a2e1a5665067a29bd4672abb6336a763a92e96676c0b2e77483bbf8305a1` |
| (23,14,10,12) | 152 | 154 | computer search | yes | `3beea6112d0deb09a549767dd8478878d587a7420b187625867199ffb4c826bc` |
| (24,10,7,13) | 21 | 22 | computer search | yes | `08dfeb84503bdd52c4f0c13db63fd5e35b82a8abd66ffa83c7c2362367ecd0e3` |
| (24,14,8,11) | 21 | 22 | complement of (24,10,7,13)=21 (ours, in this table) | yes | `6586fd5ba81dcfbf5ddbe3db55d1ef60bd93a96bae3311f20cd8cb6c577f050b` |
| (25,7,6,11) | 368 | 370 | computer search | yes | `050fa9b871334107b2bf87731912c3219059b46265ce2561aa721d85337998ba` |
| (25,11,8,10) | 1,000 | 1,025 | computer search | yes | `71f42d31bb4154195d205e968f8af539c45ab2fc81f2a171d5ec04a07ddfc116` |
| (25,12,10,13) | 1,250 | 1,400 | complement of (25,13,10,12)=1,250 (ours, in this table) | yes | `ca23fe95c3020ea7435ec4b9c2674eb97c7981e08f765733930b459ccd94ea68` |
| (25,13,10,12) | 1,250 | 1,400 | computer search | yes | `e7e8a287c6273fc8ae7593c972585627aed087ba0eef075b1274d5d1b1836da5` |
| (25,14,12,15) | 1,000 | 1,025 | computer search | yes | `3ae4729438416f2243ecfc42a8250f86d8bc777359a5f844ec7d5f9f98b46af7` |
| (26,11,8,10) | 1,375 | 1,534 | complement of (26,15,13,16)=1,375 (ours, in this table) | yes | `02c7ec75e8e1d355c75bb2c994ba914880fe95d9cddf53cbb31f340bedc94c9f` |
| (26,11,8,13) | 91 | 92 | computer search | yes | `f84bd9af12e4fc83abd20ec5aebfbd15207f25b359db7d44fbbc98359e651cbb` |
| (26,11,10,15) | 1,250 | 1,274 | computer search | yes | `61ae8a6e2c79f682699dd0ee69fe8f0ab5332b42ae217c71481f3cb062084de3` |
| (26,12,11,16) | 1,125 | 1,144 | computer search | yes | `fc44aaa8672d4aaedc75e52148054ac6a7c384037f1c4bc035fe99f37ed92a15` |
| (26,13,8,9) | 875 | 900 | computer search | yes | `8339c45b2035e8eb0ecc0e561390168aeeeefe42018620e135fcd0d07d7ae940` |
| (26,13,12,17) | 875 | 900 | computer search | yes | `8db816f438e4174b40ebf2ab5453b3678457ce4e8e7de2e31d96b7b20e9d0480` |
| (26,14,9,10) | 1,125 | 1,144 | computer search | yes | `b6a31d48a37f584bf059f4292517715d1d88cf8afc11c029685b40b273c8a14a` |
| (26,15,10,11) | 1,250 | 1,274 | computer search | yes | `6ae961b549e3ded8e3bedd22815315cafc5e83b128f5f81c2e2efdc1f0629aa5` |
| (26,15,10,13) | 91 | 92 | complement of (26,11,8,13)=91 (ours, in this table) | yes | `0abb7799b59af064eed7ecf4fc15d892d992058e28e8027be9ccf71f397c0dc6` |
| (26,15,13,16) | 1,375 | 1,534 | computer search | yes | `eb4b3e200898c47a2b992a8a998f369f089bcb0883dfbd9ad422b5a138379528` |
| (27,10,7,13) | 63 | 64 | computer search | yes | `9a0808f33191c62f12ccbdf22192cacd9ca740110c8015e3bb421d1c987d359f` |
| (27,11,7,9) | 585 | 594 | computer search | yes | `d517a0e14fe19aa8026c6c7c9d70727851ec511eab7ba9a4560a8f6abd17dba1` |
| (27,11,7,12) | 50 | 52 | computer search | yes | `339318afcd13f12fe78f4176d9b302e813f5bb3024a059c4a911a52cbd38cd57` |
| (27,11,8,11) | 780 | 783 | computer search | yes | `0baf075f153b8e33a253d46c7d1284f8d30e0f5e24f4ddae2af8ed6b902bd7ec` |
| (27,11,9,17) | 48 | 51 | computer search | yes | `54d3a7473afee21b46ef8b1a7c290b5be5bd463efa93f8d3877a12e2a2cff29a` |
| (27,11,10,16) | 858 | 864 | computer search | yes | `ca69d925f3ad9dba40d0d4b98dc86553f46793ab9ba0516d5d18678e675ce4da` |
| (27,12,7,11) | 50 | 52 | computer search | yes | `39f0be7a3aaf021ae20ffce8f481de264aca788a93a26d456941dcbdd597fcff` |
| (27,12,8,10) | 858 | 864 | computer search | yes | `9994789ee3c80703f3d2d838078c2fec9b6656aea00427a651f34708011e8def` |
| (27,12,11,17) | 780 | 782 | complement of (27,15,9,10)=780 (ours, in this table) | yes | `dd266ef18413029f55e2c96a104a626a786fd058b9257a48dd28ef294ed53422` |
| (27,15,9,10) | 780 | 782 | computer search | yes | `4c7dcd856e825984e52f4a5ef55dd677d867cdf8c16f6d3e81a9e20a033c1f27` |
| (27,15,11,16) | 50 | 52 | computer search | yes | `00b77d3a731147a9ac9a9f63ff0a8df6bde078fb229e8a69e2f64bc6111133b1` |
| (27,15,13,17) | 858 | 864 | computer search | yes | `3b90ab975c6f36655503e2adc9b14956691663f72544c3d586f95d6298bbd71e` |
| (28,12,6,9) | 52 | 54 | computer search | yes | `1d79330c88979cf16e46baea664f1c75b06f8ad3e7308c45979f09dcfc3ce966` |
| (28,14,8,9) | 891 | 896 | computer search | yes | `aa39bd633b33b36e4a1d5ac6ebdc5f88fad096a0ce990b97abfabc924e4cbf92` |
| (28,14,13,19) | 891 | 896 | computer search | yes | `659a681a5829bb914a3c4f4385a1debe821b915390ca24f5da380d173e6513a4` |
| (29,11,5,7) | 81 | 83 | computer search | yes | `049aea498c1416ee272c2441d0cac1c17ea765fdb3a63d58a175182e7b368f56` |
| (29,14,8,10) | 336 | 348 | complement of (29,15,13,19)=336 (ours, in this table) | yes | `369cfe4e3343481ae452801496369d4b112fe9c44bd46e598b755f7a33c7be6c` |
| (29,14,13,20) | 630 | 638 | computer search | yes | `0bbedeaed166dd5667f0cf454df32892d48964c408c15d9e82b21b4bd107cebd` |
| (29,15,8,9) | 630 | 638 | complement of (29,14,13,20)=630 (ours, in this table) | yes | `a97b905d375ca29a1741779ac48eb6dc1a58631ecd104141784c798c42a902df` |
| (29,15,13,19) | 336 | 348 | computer search | yes | `f610cb02de78833261a4333f9a8628a93dabba7450773652e1cbc284a94e67f8` |
| (30,11,5,8) | 54 | 56 | computer search | yes | `3e53e0d4d23d02667cdbcd05791158e440d0f8d173f2e06c6313e32d5829f447` |
| (30,13,6,9) | 52 | 55 | computer search | yes | `55de710ee44d07c19570c6336e52ac7c277b38e79ccacfb0571418d04ffc4595` |
| (32,11,5,9) | 42 | 43 | computer search | yes | `6be0fcb383010e346b29574f53a497d9567d1ad01aa49960ae797e36e3f02f94` |
| (32,11,7,9) | 2,325 | 2,436 | computer search | yes | `661b91d2771f2e6866e4acd00a58bc50d866d6d1650723c129991d5bd56b3773` |
| (40,13,6,7) | 2,340 | 2,400 | computer search | yes | `6ee1810ada284ee416a5e3d13c658d58107a239370d61c7aee8070b9cd784eb2` |
| (42,13,6,7) | 3,075 | 3,329 | computer search | yes | `0ec523db517985135869d42ea4ea24bdf949595d6b397f07fde754d9132462b5` |
| (44,12,5,6) | 1,419 | 1,452 | computer search | yes | `5d32a498c871bdfbef1de3422ba8131b0afe9c48e35837edd58168233d3fc384` |
| (44,13,5,6) | 924 | 925 | computer search | yes | `74bf47475c0f793b487b021379ddffa91b012d11ecabd8beef3aedd09efc0afb` |
| (51,13,5,6) | 2,125 | 2,142 | computer search | yes | `8b2dd22d10dfb017df1223bced5f1c4094228ff26087fc5a4b7a1decf2b7fdc6` |

### Forty-two sums

These are standard sums of the parts named, on separate points in the order written. Each uses at least one of the fifty new designs, directly or through another sum in this table, and credit for the other parts belongs to their authors. "Ours" means a design in this repository or listed under our name on the Covering Repository. Twelve of them replace a larger design we published earlier.

| (v,k,t,m) | Blocks | Listed 27 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (42,9,7,19) | 288 | 290 | sum: (23,9,7,11)=152 (ours) + (19,9,7,9)=136 by rené cadière, Repository id 241802 | no | `4f67f36877bf600f7c71f5f8373eebd4a198d820b74e9fd47227e508c9f3e356` |
| (43,14,8,19) | 36 | 37 | sum: (24,14,8,11)=21 (ours) + (19,14,8,9)=15 by LDDr (listed as Known design), Repository id 27509 | no | `2b21eb2beae95aa149897816b630ee9ccb77b69de44dae87e6727dd8b0f8b1ef` |
| (44,7,5,13) | 440 | 444 | sum: two copies of (22,7,5,7)=220 (ours) | yes | `bf5003ed76c95712b53a0b3ac4ec9f9e46b76537a8401e473e9868022f7574fb` |
| (47,11,8,18) | 1,905 | 1,930 | sum: (25,11,8,10)=1,000 (ours) + (22,11,8,9)=905 by SG, Repository id 234586 | no | `656c33f25bde29eaa721fcd8ba096b95475d5feca69ebdefac01e7558735f2d3` |
| (48,11,8,18) | 2,280 | 2,439 | sum: (26,11,8,10)=1,375 (ours) + (22,11,8,9)=905 by SG, Repository id 234586 | no | `056b3ce0da4692a9a964382246479eb8af5f18ed8d777c60b18a27005db1a99a` |
| (49,11,8,19) | 1,643 | 1,668 | sum: (25,11,8,10)=1,000 (ours) + (24,11,8,10)=643 by Terenzio Lazzarotto, Repository id 54376 | no | `365fa1c52de995689f922705b3cfbf7d7dfe7bbbe0a6fd3a8e351396f9dd6039` |
| (50,11,8,19) | 2,000 | 2,025 | sum: two copies of (25,11,8,10)=1,000 (ours) | yes | `d6285df47748753cc655d56d87c8eff2eb04ec7228a7619ecf15ba0074be4138` |
| (51,11,8,19) | 2,375 | 2,502 | sum: (25,11,8,10)=1,000 (ours) + (26,11,8,10)=1,375 (ours) | yes | `da02fcb722ded558cf6df81840ee3396632f55bc9b9aa305cb4e32811409e695` |
| (51,11,8,20) | 1,423 | 1,426 | sum: (27,11,8,11)=780 (ours) + (24,11,8,10)=643 by Terenzio Lazzarotto, Repository id 54376 | no | `766cacf80f31e193e73c060e5095b4aa2626bfbdbf7d9dc93169e75119371f03` |
| (51,14,9,19) | 1,850 | 1,869 | sum: (25,14,9,10)=725 (ours) + (26,14,9,10)=1,125 (ours) | yes | `fd804c64881a1a2e0ff35ff97a42de63454829c1bdafb33ca73dea890d720df7` |
| (52,11,8,19) | 2,750 | 2,963 | sum: two copies of (26,11,8,10)=1,375 (ours) | yes | `8f673ab329bab92d7ef2b60337f147e531d4d3c7c9d34152a0f8ab7ada182b5c` |
| (52,12,6,16) | 82 | 84 | sum: (28,12,6,9)=52 (ours) + (24,12,6,8)=30 by Alessandro Jurcovich, Repository id 5362 | no | `75f30d49bccd8f125025ab3d81ce68abeb61f70fe9b77172f34dc6a35f9e5585` |
| (52,14,9,19) | 2,250 | 2,288 | sum: two copies of (26,14,9,10)=1,125 (ours) | yes | `785d6f059c278b84ab02508310e94da810db3cc46c6dda7dec67a3fe3fd4e138` |
| (53,11,5,12) | 137 | 139 | sum: (29,11,5,7)=81 (ours) + (24,11,5,6)=56 by FrancoAtzeni, Repository id 62882 | no | `a95d3e5132e69fefdc80cd6a8449ea8af100867cdd3b40d24d520e8e21c83856` |
| (53,11,8,20) | 2,120 | 2,145 | sum: (28,11,8,11)=1,120 (ours) + (25,11,8,10)=1,000 (ours) | yes | `19a9d0a9344e4b3516e17cab0713252d7172d63de0f0409f97caf594ad2a2112` |
| (53,14,8,18) | 520 | 529 | sum: (29,14,8,10)=336 (ours) + (24,14,8,9)=184 (ours) | yes | `f82569ac39eb48ebf8725358425fb35f8305e62dfc1925ba5b9551bdec4bc9f3` |
| (53,14,9,19) | 2,871 | 2,890 | sum: (26,14,9,10)=1,125 (ours) + (27,14,9,10)=1,746 by Adam Morello, Repository id 259741 | no | `cbe46aa3926150fb14871ad4c111d8dbaa85f04e07c04f6468b13675a57b365a` |
| (53,15,9,19) | 1,274 | 1,277 | sum: (26,15,9,10)=494 (ours) + (27,15,9,10)=780 (ours) | yes | `5f69d3a1d3452336297dd52bc992308896bbaa56f113a720c10ffd73d2c3497c` |
| (54,11,8,20) | 2,495 | 2,584 | sum: (28,11,8,11)=1,120 (ours) + (26,11,8,10)=1,375 (ours) | yes | `926bd6e790b2cee8483dee513e159e5b9dc986a1c376e0ea5e73fa8c824871fb` |
| (54,12,8,19) | 1,716 | 1,728 | sum: two copies of (27,12,8,10)=858 (ours) | yes | `2bb898b6fc0902551b15525ff9a20cd80141874117f2b1a6e9d5903918dbf871` |
| (54,14,8,18) | 621 | 633 | sum: (29,14,8,10)=336 (ours) + (25,14,8,9)=285 (ours) | yes | `a5e511d697e1facb7a46b47f945917b86b9b046d8927d0c521562e198aa51a5c` |
| (54,15,9,19) | 1,560 | 1,566 | sum: two copies of (27,15,9,10)=780 (ours) | yes | `d41620ad177ede7530a50b3899a47a2b8700c2e0c28ec07473c7198f506b2939` |
| (55,11,5,14) | 88 | 89 | sum: (32,11,5,9)=42 (ours) + (23,11,5,6)=46 by FrancoAtzeni, Repository id 61966 | no | `e32dca92a215f8fb591a59346bd6c91c28f2bfa0dd383df1f4b3b688f23657e7` |
| (55,12,8,19) | 2,100 | 2,106 | sum: (27,12,8,10)=858 (ours) + (28,12,8,10)=1,242 (ours) | yes | `c8f7bf8354c653164a0f8ca64fe3d2e7e1d23805578b3972403e4fb880f79b99` |
| (55,15,9,19) | 1,956 | 1,959 | sum: (27,15,9,10)=780 (ours) + (28,15,9,10)=1,176 (ours) | yes | `3c449499e464173e41dfa0990da1be1cd2a4b0609fcc52af8f14ec23e28b1d4f` |
| (56,14,9,20) | 2,590 | 2,609 | sum: (26,14,9,10)=1,125 (ours) + (30,14,9,11)=1,465 by Adam Morello, Repository id 259748 | no | `8732ce301ea3777811b3a7f2c7d693e163e3853589a36158fb7223e29523aa74` |
| (57,12,8,20) | 1,689 | 1,695 | sum: (27,12,8,10)=858 (ours) + (30,12,8,11)=831 by Evandro De Simone and RenzoDB, Repository id 99015 | no | `90dd436b09b390652082a5528b476af698b9e43eaa21b930d1bf73d0f28bf058` |
| (57,14,8,19) | 580 | 592 | sum: (29,14,8,10)=336 (ours) + (28,14,8,10)=244 by FrancoAtzeni, Repository id 236108 | no | `483edbbcf10e42e9962b48421b58b004eadada9198d487ecb2ed9fd3d9f9c303` |
| (57,15,9,20) | 1,476 | 1,479 | sum: (27,15,9,10)=780 (ours) + (30,15,9,11)=696 by Sarg, Repository id 245521 | no | `d7ee3e8dc2ff3ee9fbaa8197693b973184aa1de5220cbf6af2f76c3a15d8b138` |
| (58,11,7,18) | 1,300 | 1,309 | sum: (27,11,7,9)=585 (ours) + (31,11,7,10)=715 by RenzoDB, Repository id 215625 | no | `ed11a3be65267077a88342fe24edccfb4c6b67206aab7dfc008f9587da71eb64` |
| (58,14,8,19) | 672 | 696 | sum: two copies of (29,14,8,10)=336 (ours) | yes | `cb32de73774760e6451ba5ab3d9475cea51c757007b3cdfbfee8fa8243cdf6be` |
| (59,11,7,16) | 3,678 | 3,698 | sum: (32,11,7,9)=2,325 (ours) + (27,11,7,8)=1,353 by Terenzio Lazzarotto, Repository id 233637 | no | `35767ab2d885a3ac20bff1ae8674e11428f0f91c48873186a1b4972a4d9ff382` |
| (59,13,8,19) | 1,786 | 1,811 | sum: (26,13,8,9)=875 (ours) + (33,13,8,11)=911 by Terenzio Lazzarotto, Repository id 216067 | no | `0b24b4cd5d299e5f293045f65f240494214c4092589cb6b2ca60ded68e8a7d81` |
| (59,15,9,20) | 2,054 | 2,057 | sum: (27,15,9,10)=780 (ours) + (32,15,9,11)=1,274 by Giovanni Acerbi, Repository id 213413 | no | `a30bbc3a79e234c2c959f349c7a020d3610b22a388f2f893eb0b38558b4531db` |
| (62,11,5,13) | 214 | 216 | sum: (29,11,5,7)=81 (ours) + (33,11,5,7)=133 by SG and FrancoAtzeni, Repository id 233041 | no | `d5e3a91ffa3f5962682219786b9488e98ed6b9b3154345676f441dfef294d3e9` |
| (66,7,5,19) | 660 | 666 | sum: (44,7,5,13)=440 (in this table) + (22,7,5,7)=220 (ours) | yes | `56102a00703f3c232a26118f209c14a3eba527b9c7257f2a038f671c67209ba8` |
| (66,15,8,19) | 1,268 | 1,276 | sum: (29,15,8,9)=630 (ours) + (37,15,8,11)=638 by Giovanni Acerbi, Repository id 213261 | no | `51a2ffbfd9a8d182f417f2980ad40cef2ece6b5e791e6b899dd4ce15acdbff5e` |
| (67,15,8,19) | 1,461 | 1,469 | sum: (29,15,8,9)=630 (ours) + (38,15,8,11)=831 by RenzoDB, Repository id 216854 | no | `51db08cb807176cba9c172645f09ee872339e1dce2cd9c29adedb926923538ce` |
| (86,11,5,18) | 270 | 272 | sum: (29,11,5,7)=81 (ours) + (57,11,5,12)=189 by SG and FrancoAtzeni (listed as Known design), Repository id 233067 | no | `ff43d1398290fa7aedcf9511e04f1513637a5a3863c68b3cc7b0c68f8baad4c8` |
| (86,13,6,14) | 4,509 | 4,569 | sum: (40,13,6,7)=2,340 (ours) + (46,13,6,8)=2,169 by Evandro De Simone, Repository id 69370 | no | `76a910f7c8b08c1df39783df27c46fa020add0137291f6ef4673eb0b26132907` |
| (88,13,6,14) | 5,244 | 5,269 | sum: (42,13,6,7)=3,075 (ours) + (46,13,6,8)=2,169 by Evandro De Simone, Repository id 69370 | no | `c0adabc8d7edb725066015cdeced73f962db3af907255204b88891b79faed1a7` |
| (90,13,6,14) | 6,015 | 6,068 | sum: (42,13,6,7)=3,075 (ours) + (48,13,6,8)=2,940 by FrancoAtzeni and Evandro De Simone, Repository id 69623 | no | `72f11842f7c20270ca98c2be07aacb9f36a97530ee21202375c13c1a02d21c60` |

**Files.** The 50 new designs, and the 17 sums made only of our own parts, are in `designs/`. The other 25 sums are given only as SHA-256 fingerprints, because they contain other authors' blocks. They can be rebuilt as described for version 1.38.

**Checks.** The 50 new designs, and every part of every sum, were checked in full, every m-set, so each sum is proved by construction. The part (57,11,5,12) is itself a sum, and was checked through its own parts.

## Forty-one combinations added in version 1.42

These are 39 standard sums, with the parts on separate points in the order written, and 2 point splits. Each has fewer blocks than the size listed on the Covering Repository in its table of 27 December 2026 (UTC). We did not check for smaller designs published elsewhere. Each uses at least one of our designs, directly or through another combination, and credit for the other parts belongs to their authors.

| (v,k,t,m) | Blocks | Listed 27 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (41,7,5,12) | 434 | 436 | sum: (22,7,5,7)=220 (ours) + (19,7,5,6)=214 by rené cadière, Repository id 224092 | no | `85f059f70cad3f007e370dea71e6a6eca0c03c23db6ea84bead587324aad96bb` |
| (43,7,5,13) | 381 | 383 | sum: (22,7,5,7)=220 (ours) + (21,7,5,7)=161 by rené cadière, Repository id 221239 | no | `9b4a788a248939bcd574465cc3d00a5279fd59794427cdbd99036d6f20186b24` |
| (43,14,7,8) | 10,929 | 11,070 | point split: (42,13,6,7)=3,075 (ours), each block with the new point added, then (42,14,7,8)=7,854 by Giovanni Acerbi, Repository id 215184 | no | `3ee0dae8d058f96504cfd19e66e22d0da7d6b1709b5d180a8e6de8a6c5939877` |
| (44,14,7,8) | 14,798 | 15,323 | point split: (43,13,6,7)=3,869 by Evandro De Simone, Repository id 101023, each block with the new point added, then (43,14,7,8)=10,929 (in this table) | no | `7b2b3a0a096410917b700153b66983889e66e262ed751e04fcbcbc11a1695e82` |
| (45,7,5,13) | 513 | 514 | sum: (22,7,5,7)=220 (ours) + (23,7,5,7)=293 by rené cadière, Repository id 221490 | no | `7f57f803d3f710703534b5f0aeb2385385bdc0550315e2a312320e5ee2b43cdc` |
| (45,14,8,20) | 35 | 36 | sum: (24,14,8,11)=21 (ours) + (21,14,8,10)=14 by Wenqiao Z., Repository id 255941 | no | `93a59effe9159a6aea54d840491d83d00e81f7ab575fd39072596bf8bd5b3184` |
| (47,7,5,14) | 454 | 456 | sum: (22,7,5,7)=220 (ours) + (25,7,5,8)=234 by rené cadière, Repository id 231446 | no | `12fbd4f31edf480174c80120edb5c7030e07ad17b7f64fc632a70aac448248a7` |
| (48,7,5,14) | 520 | 522 | sum: (22,7,5,7)=220 (ours) + (26,7,5,8)=300 by rené cadière, Repository id 231218 | no | `8ad31dbf141a9a4f633498aada54c11920b199876d360990366d3b0b866f2d22` |
| (49,11,8,18) | 2,887 | 3,046 | sum: (26,11,8,10)=1,375 (ours) + (23,11,8,9)=1,512 by Evandro De Simone and SG, Repository id 235056 | no | `49b10fbd27d4268d837f97a8a0fb8cc449d0efa1356cd3ac6cbbab2b6952d73d` |
| (50,11,8,18) | 3,680 | 3,729 | sum: (26,11,8,10)=1,375 (ours) + (24,11,8,9)=2,305 by Evandro De Simone, Repository id 99527 | no | `d2fb4dada4220ba7e922b316ac079ba5f79ce6b2582488b41a5eb42e0436582f` |
| (53,11,8,19) | 3,592 | 3,734 | sum: (26,11,8,10)=1,375 (ours) + (27,11,8,10)=2,217 by Terenzio Lazzarotto, Repository id 41579 | no | `8529521a3b55bdf22189a6820d31cb54530441eb9fcd3a519ffa74252a96826b` |
| (54,11,8,19) | 4,405 | 4,434 | sum: (26,11,8,10)=1,375 (ours) + (28,11,8,10)=3,030 by Terenzio Lazzarotto, Repository id 41584 | no | `9dcc1cf733f3eed1af0e6e957933b579283bbed50624ddad95483a42db8e365c` |
| (55,11,8,20) | 2,972 | 2,990 | sum: (26,11,8,10)=1,375 (ours) + (29,11,8,11)=1,597 by Evandro De Simone, Repository id 98950 | no | `9696e37220522523e0a81375d9f86b2303c1591594faa3c2929e8b96551ecd1c` |
| (55,14,8,18) | 748 | 759 | sum: (29,14,8,10)=336 (ours) + (26,14,8,9)=412 by Terenzio Lazzarotto, Repository id 98886 | no | `f2d09cc2e3f1c7f1692f350618dee87fd121725cfd4e368a03e299254db8d761` |
| (55,14,9,20) | 2,140 | 2,159 | sum: (26,14,9,10)=1,125 (ours) + (29,14,9,11)=1,015 by Sarg, Repository id 243860 | no | `9d46ab7940a1fbc3035794480851a1e56b9fe76f4450189165ee05a5ea297e1f` |
| (58,14,8,17) | 2,240 | 2,245 | sum: (28,14,8,9)=891 (ours) + (30,14,8,9)=1,349 by Terenzio Lazzarotto, Repository id 66297 | no | `5f13ddcf75ca0df93468e35c0783b168773becddbd3549e59709c80ab366969b` |
| (59,11,7,18) | 1,508 | 1,517 | sum: (27,11,7,9)=585 (ours) + (32,11,7,10)=923 by RenzoDB, Repository id 215626 | no | `19e73d69629ee89bc67fd094b99543e938085af224995e239f6177f91c5984ee` |
| (59,14,8,19) | 843 | 855 | sum: (29,14,8,10)=336 (ours) + (30,14,8,10)=507 by RenzoDB, Repository id 256651 | no | `4a38558938539e5434ed3fc43769f62e6d865e562ca70af5d69a4f817525de9c` |
| (59,14,8,20) | 513 | 523 | sum: (29,14,8,10)=336 (ours) + (30,14,8,11)=177 by Terenzio Lazzarotto, Repository id 66242 | no | `8dcfba7763869981f511efa96690112308e3317c5ac25942263255cd9a8fd660` |
| (60,7,5,17) | 648 | 650 | sum: (22,7,5,7)=220 (ours) + (38,7,5,11)=428 by rené cadière (a sum, listed as Known design), Repository id 224100 | no | `7afce3b6a8fe29c70537abada5971e03978276b6e4f06a514d6cec2a7a542716` |
| (60,13,8,19) | 2,140 | 2,165 | sum: (26,13,8,9)=875 (ours) + (34,13,8,11)=1,265 by Terenzio Lazzarotto, Repository id 216682 | no | `64314731be9df6863e2a4481d3cde81d52a5a64d17b4ef5d2ed7e34aeeb24321` |
| (60,14,8,20) | 615 | 619 | sum: (29,14,8,10)=336 (ours) + (31,14,8,11)=279 by Terenzio Lazzarotto, Repository id 55095 | no | `f011209a8e5773b244b5a6b24d7a034f82d37ff8c3130cc1f919d15cc7f451d0` |
| (61,11,7,16) | 4,677 | 4,685 | sum: (32,11,7,9)=2,325 (ours) + (29,11,7,8)=2,352 by Terenzio Lazzarotto, Repository id 234399 | no | `263cd484fc3612d8b1ea6e307c9e19e2eb3e5932d5b26808f960e778b7066fe8` |
| (61,14,8,20) | 711 | 723 | sum: (29,14,8,10)=336 (ours) + (32,14,8,11)=375 by Terenzio Lazzarotto, Repository id 55368 | no | `b9a799bdce39fd60ccac4cbc2844c8bb81546916df12ef2ec4bc0791993851eb` |
| (62,7,5,18) | 595 | 597 | sum: (22,7,5,7)=220 (ours) + (40,7,5,12)=375 by rené cadière (a sum, listed as Known design), Repository id 224102 | no | `353fef336c482c9693a9a6e8e8630cbfada6321c760f072e995f884459a1516a` |
| (62,11,7,16) | 5,239 | 5,350 | sum: (32,11,7,9)=2,325 (ours) + (30,11,7,8)=2,914 by Evandro De Simone and Terenzio Lazzarotto, Repository id 57137 | no | `d3605177c753677793ff3f6d557f5b5ee69e523a79a18ea9e901502dc5b5aaf6` |
| (62,14,8,20) | 825 | 837 | sum: (29,14,8,10)=336 (ours) + (33,14,8,11)=489 by Terenzio Lazzarotto, Repository id 98598 | no | `6e6edadc3e9d9d75ca395de6a957a823f88710866429341b9eea79194815ca24` |
| (63,7,5,18) | 654 | 658 | sum: (44,7,5,13)=440 (ours, a sum added in version 1.41) + (19,7,5,6)=214 by rené cadière, Repository id 224092 | no | `20213504f5d05b1b4b20a9a2e2e7bf7fcbef9942a98b0ece1730926a1156cb04` |
| (63,14,8,20) | 939 | 951 | sum: (29,14,8,10)=336 (ours) + (34,14,8,11)=603 by RenzoDB and Terenzio Lazzarotto, Repository id 235299 | no | `344e7e26b86f4b8286b6c02c3edefe24eeb9b704221aadf930ccad64bc3b4365` |
| (64,7,5,18) | 727 | 728 | sum: (22,7,5,7)=220 (ours) + (42,7,5,12)=507 by rené cadière (a sum, listed as Known design), Repository id 224104 | no | `d8bcc2bf66991df805b9feee3169f042a7e6ddd938d29dd4bb954c0a7abb06dd` |
| (64,7,5,19) | 542 | 544 | sum: (22,7,5,7)=220 (ours) + (42,7,5,13)=322 by rené cadière (a sum, listed as Known design), Repository id 221257 | no | `687fed86c75944db30a301c1c244849768ebfcfcae85ed11e3ac0a7513308b9c` |
| (65,7,5,19) | 601 | 605 | sum: (44,7,5,13)=440 (ours, a sum added in version 1.41) + (21,7,5,7)=161 by rené cadière, Repository id 221239 | no | `3aeba6b79f9eb5ba55303e2753f2c390e5c4f972dd2828d1bf6140a1b27587a2` |
| (65,14,8,20) | 1,317 | 1,326 | sum: (29,14,8,10)=336 (ours) + (36,14,8,11)=981 by Terenzio Lazzarotto, Repository id 216707 | no | `350105cbcae344af622988c5e81ea75459d49c9a8b629fe46da8b1605a6082df` |
| (67,7,5,19) | 733 | 736 | sum: (44,7,5,13)=440 (ours, a sum added in version 1.41) + (23,7,5,7)=293 by rené cadière, Repository id 221490 | no | `12ed2bcc7a367bdca0f1b9837535780818e37dd8da55b77a9d9276f6f59f3490` |
| (68,7,5,20) | 615 | 616 | sum: (22,7,5,7)=220 (ours) + (46,7,5,14)=395 by rené cadière (a sum, listed as Known design), Repository id 231447 | no | `835afcee60ba15f31a057a1ee08634cb3c55461a9227d96a0a5670f69084e00a` |
| (68,11,7,18) | 4,881 | 4,912 | sum: (32,11,7,9)=2,325 (ours) + (36,11,7,10)=2,556 by Evandro De Simone and Terenzio Lazzarotto, Repository id 94837 | no | `25986d0f3f8e77079a528af40b23feeb9e62a21f7d4c8101b71c5c71bac76eb6` |
| (68,15,8,19) | 1,682 | 1,690 | sum: (29,15,8,9)=630 (ours) + (39,15,8,11)=1,052 by Terenzio Lazzarotto, Repository id 216781 | no | `4065176c5c89c4e82e755a31cc100b67429eec9fb0d02077f6a8d93995bf1eeb` |
| (70,11,7,18) | 5,884 | 5,995 | sum: (32,11,7,9)=2,325 (ours) + (38,11,7,10)=3,559 by Giovanni Acerbi, Repository id 214872 | no | `072fba7b82c96eacd448c519ec656091d1d8f278903709fc2c152d286c611048` |
| (71,11,7,18) | 6,616 | 6,684 | sum: (32,11,7,9)=2,325 (ours) + (39,11,7,10)=4,291 by Giovanni Acerbi, Repository id 214965 | no | `17d787d22f209f2c01e865a30df7fd58c7d666b41e37429c56d9ba1aa305fec3` |
| (77,11,5,17) | 193 | 195 | sum: (29,11,5,7)=81 (ours) + (48,11,5,11)=112 by Terenzio Lazzarotto, Repository id 69039 | no | `cfb6a0690a9eb180cc16d173abbe1a3dfcd4bc8ed73c0d562d6c59a14bfd0017` |
| (89,13,6,14) | 5,639 | 5,645 | sum: (42,13,6,7)=3,075 (ours) + (47,13,6,8)=2,564 by Evandro De Simone, Repository id 69371 | no | `2c88f4372b239d7595581aa93857fedaf539b95f625c844c3f4fcd59a0933aaf` |

**Files.** All 41 are given only as SHA-256 fingerprints, because they contain other authors' blocks. They can be rebuilt as described for version 1.38.

**Checks.** Every part was checked in full, every m-set, or is itself a sum whose own parts were, so each combination is proved by construction.

## Seventy-two sums added in version 1.43

Each design here has fewer blocks than the size listed on the Covering Repository on 28 December 2026 (UTC). Each is a sum of two smaller designs on separate points. The first part is on points 1..v1 and the second on v1+1..v1+v2, in the order written. At least one part of each is ours. V. Korol's designs are in doi:10.5281/zenodo.25654452 (CC BY 4.0); where a part of ours starts from one of them, we changed it to use fewer blocks. The search for these parts follows methods published by V. Korol, C. Pyo (doi:10.5281/zenodo.25678513), W. van Staden and Ryan Burgess (YourAverageJ0e).

| (v,k,t,m) | Blocks | Listed 28 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (46,13,6,11) | 242 | 244 | sum: (23,13,6,6)=121 (ours, starting from V. Korol's design) + (23,13,6,6)=121 (ours, starting from V. Korol's design) | yes | `c74b10602d290d26b03f0c2ac25c02b70a0d5425243ba884fbf28861df148486` |
| (49,14,7,13) | 599 | 608 | sum: (24,14,7,7)=239 by V. Korol + (25,14,7,7)=360 (ours, starting from V. Korol's design) | yes | `d42e36eb0449baaf33b01a39b5c568dc6ac00f572015e35cd5a96f34855e2165` |
| (50,14,7,13) | 694 | 731 | sum: (24,14,7,7)=239 by V. Korol + (26,14,7,7)=455 (ours, starting from V. Korol's design) | yes | `36685be4703d3bf9d1cf8bff01376623c98236bc70d76f1cdde8b7e57039da04` |
| (50,15,8,15) | 906 | 914 | sum: (25,15,8,8)=453 (ours, starting from V. Korol's design) + (25,15,8,8)=453 (ours, starting from V. Korol's design) | yes | `313c5113b1a17a99172d215860a47d972ff6fe4497d3827ceef27e56e37df133` |
| (51,14,7,13) | 815 | 863 | sum: (25,14,7,7)=360 (ours, starting from V. Korol's design) + (26,14,7,7)=455 (ours, starting from V. Korol's design) | yes | `ac11c76c1ad958f7c751837eeffd372dda18101e04ac0fbe299b586cac9ed9fb` |
| (51,15,8,15) | 1,228 | 1,232 | sum: (25,15,8,8)=453 (ours, starting from V. Korol's design) + (26,15,8,8)=775 by V. Korol | yes | `5d130788b055a0430151e63a79a585930141376e4596abfe27f80d782024e9bc` |
| (52,14,7,13) | 910 | 986 | sum: (26,14,7,7)=455 (ours, starting from V. Korol's design) + (26,14,7,7)=455 (ours, starting from V. Korol's design) | yes | `d363f0b0962fcb9b3dd40245ae0ef4e045893f16aca67d51cbbee33bdde237f1` |
| (52,15,8,16) | 750 | 754 | sum: (25,15,8,8)=453 (ours, starting from V. Korol's design) + (27,15,8,9)=297 (ours) | yes | `e9992ea8c8c5f2ae06d3c64553ffa6ac115a6ec2ac11d8db2a1046b924eb97b0` |
| (53,14,7,13) | 1,212 | 1,226 | sum: (25,14,7,7)=360 (ours, starting from V. Korol's design) + (28,14,7,7)=852 (ours, starting from V. Korol's design) | yes | `4d490b34c6b53ced3b953d4ba8d9fb9e012325f1426436070b905ba593b21d29` |
| (53,15,8,16) | 895 | 899 | sum: (25,15,8,8)=453 (ours, starting from V. Korol's design) + (28,15,8,9)=442 (ours) | yes | `6da24215a2c03c95fe1c468437f891bb0de5ad91814ac0385850f3c871c4084b` |
| (54,13,6,13) | 261 | 262 | sum: (23,13,6,6)=121 (ours, starting from V. Korol's design) + (31,13,6,8)=140 (ours) | yes | `17013ccb3a02f3041acce607878a88e30f8776792418069ed5d3c710aded8c93` |
| (54,14,7,13) | 1,307 | 1,349 | sum: (26,14,7,7)=455 (ours, starting from V. Korol's design) + (28,14,7,7)=852 (ours, starting from V. Korol's design) | yes | `e80cdf530bf702bf657d35997c451d1b79b8dd2fd0f4fced460585438b8c1f11` |
| (54,14,7,14) | 785 | 791 | sum: (25,14,7,7)=360 (ours, starting from V. Korol's design) + (29,14,7,8)=425 (ours) | yes | `276f74b2e032cc6a1a6615350ba41c3ef7b8a093d21aad079e84c0f5677d64ab` |
| (54,15,8,16) | 1,083 | 1,087 | sum: (25,15,8,8)=453 (ours, starting from V. Korol's design) + (29,15,8,9)=630 (ours) | yes | `9999e127194cf4e33a8a2de4c1a5b58ae66779cb046b6875bd83262c38310534` |
| (55,13,6,13) | 301 | 302 | sum: (23,13,6,6)=121 (ours, starting from V. Korol's design) + (32,13,6,8)=180 (ours) | yes | `2df087d083c30bb1f76cb87173759b2c7a3f776f5074d0d5da643d127bb0a34b` |
| (55,14,7,14) | 880 | 918 | sum: (26,14,7,7)=455 (ours, starting from V. Korol's design) + (29,14,7,8)=425 (ours) | yes | `a2d15408cbdcedb621f257cba6f50fc2b07c47a472d84e4d3a162788a7837e61` |
| (55,15,8,16) | 1,323 | 1,327 | sum: (25,15,8,8)=453 (ours, starting from V. Korol's design) + (30,15,8,9)=870 (ours) | yes | `72fd81422a81bef15020bb23746014731642522735481891f420fb8e0bbd5376` |
| (56,14,6,11) | 534 | 536 | sum: (28,14,6,6)=267 (ours, starting from V. Korol's design) + (28,14,6,6)=267 (ours, starting from V. Korol's design) | yes | `a04e2dd687944cdfbeec699922c5e45a39808bd528bef0437681184b348c7007` |
| (56,14,7,13) | 1,704 | 1,712 | sum: (28,14,7,7)=852 (ours, starting from V. Korol's design) + (28,14,7,7)=852 (ours, starting from V. Korol's design) | yes | `ce2ae02feec13c1113459dbc66da3d2e9802468b4e04dbe23880777418a25fc6` |
| (56,14,7,14) | 1,025 | 1,063 | sum: (26,14,7,7)=455 (ours, starting from V. Korol's design) + (30,14,7,8)=570 (ours) | yes | `222ec961260fcf05c083d0eb34d2baae7d350d3bce7f9ac2c6147227f3763716` |
| (57,13,6,13) | 393 | 394 | sum: (23,13,6,6)=121 (ours, starting from V. Korol's design) + (34,13,6,8)=272 (ours) | yes | `69c6247c9d5a9658d05fee3ba9d295dca00c06d4f4dcbba3a518d942fca07e6d` |
| (57,14,7,13) | 2,247 | 2,253 | sum: (28,14,7,7)=852 (ours, starting from V. Korol's design) + (29,14,7,7)=1,395 (ours, built from two smaller designs) | yes | `5162ccba3483699ba9554a55542041946b96a5fda8d61d9fb51c866b04970ac0` |
| (57,14,7,14) | 1,199 | 1,237 | sum: (26,14,7,7)=455 (ours, starting from V. Korol's design) + (31,14,7,8)=744 (ours) | yes | `f4c2bd5bf14655077e37fbf3d7eb1ee398a2e89eca8b0fe889fa02dab5a51213` |
| (58,14,7,13) | 2,521 | 2,525 | sum: (28,14,7,7)=852 (ours, starting from V. Korol's design) + (30,14,7,7)=1,669 by V. Korol | yes | `6da9d77576b6a0992efe6242730b807f89fc916305dda666f49272184f132f41` |
| (58,14,7,14) | 1,415 | 1,426 | sum: (26,14,7,7)=455 (ours, starting from V. Korol's design) + (32,14,7,8)=960 (ours) | yes | `5cb477a5b3546243aaf28ecc7032793f3acac7dc485ceeb83fbbb0321061f4ba` |
| (58,14,7,15) | 765 | 793 | sum: (26,14,7,7)=455 (ours, starting from V. Korol's design) + (32,14,7,9)=310 (ours) | yes | `23f0b37f3a16a2b7e188be010e430c7595ccce2707341f59defbb4a0d00b02b5` |
| (59,12,5,9) | 579 | 580 | sum: (29,12,5,5)=278 (ours, starting from V. Korol's design) + (30,12,5,5)=301 by V. Korol | yes | `dd4fffb9a6bbb98befdc01cf7382013b801b88e7bbd7e572533ea7184ec6770c` |
| (59,14,7,13) | 3,007 | 3,009 | sum: (28,14,7,7)=852 (ours, starting from V. Korol's design) + (31,14,7,7)=2,155 by V. Korol | yes | `11f7568d626d1ce9d084df6d872a1f5916b8d7dc71655c0dcb3bd4e629a201e6` |
| (59,14,7,14) | 1,596 | 1,600 | sum: (28,14,7,7)=852 (ours, starting from V. Korol's design) + (31,14,7,8)=744 (ours) | yes | `e091135cedbd231f85d4926fb339e5519e464e238b77433c5d727880d6ea8a57` |
| (60,14,7,14) | 1,812 | 1,816 | sum: (28,14,7,7)=852 (ours, starting from V. Korol's design) + (32,14,7,8)=960 (ours) | yes | `5a25990cad9bb925978da35b570a7d82ea85a99ad342d158898385dfb05dc7e6` |
| (61,14,7,14) | 2,106 | 2,110 | sum: (28,14,7,7)=852 (ours, starting from V. Korol's design) + (33,14,7,8)=1,254 (ours) | yes | `3b263fe7d82bfafe194fe726306895c627906c659a8d7006c1aea3e08b5ae319` |
| (62,14,7,14) | 2,450 | 2,454 | sum: (28,14,7,7)=852 (ours, starting from V. Korol's design) + (34,14,7,8)=1,598 (ours) | yes | `60178651c36bdb9f3dc8f85e4d4d9c7d253af446c9d777fcf5233d19eb242048` |
| (63,13,5,9) | 567 | 568 | sum: (31,13,5,5)=252 by V. Korol + (32,13,5,5)=315 (ours, starting from V. Korol's design) | yes | `11c0cf65e6e4a5067ebc7d6c6c07f476992c19398d88aa2e4a957f89f5964eec` |
| (63,14,7,14) | 2,882 | 2,886 | sum: (28,14,7,7)=852 (ours, starting from V. Korol's design) + (35,14,7,8)=2,030 (ours) | yes | `62cdde80c0658ab6073eac8b5f732097e981876762390b085185c39c42a9b9fc` |
| (64,10,5,9) | 2,624 | 2,638 | sum: (32,10,5,5)=1,312 (ours, starting from V. Korol's design) + (32,10,5,5)=1,312 (ours, starting from V. Korol's design) | yes | `6157c3ae27b32a410871f5bf70a05a9240432e32e7f22f339f37c3c017cc6d3f` |
| (64,13,5,9) | 607 | 609 | sum: (31,13,5,5)=252 by V. Korol + (33,13,5,5)=355 (ours, starting from V. Korol's design) | yes | `d9e3d4200856978be038135d6b6a1dae09ec609cb79f2e486d737da73a3dd0bc` |
| (65,10,4,7) | 545 | 546 | sum: (32,10,4,4)=268 by V. Korol + (33,10,4,4)=277 (ours, starting from V. Korol's design) | yes | `04d04fa4208a6a3362e9b86120c0c365963aa2d29c73eefb8999b990c70d615a` |
| (65,13,5,9) | 652 | 654 | sum: (31,13,5,5)=252 by V. Korol + (34,13,5,5)=400 (ours, starting from V. Korol's design) | yes | `63acd806e7d1f92cda9b31ee2422455f4b65e70279e2cbd71c7f116caff7d20a` |
| (66,10,4,7) | 554 | 556 | sum: (33,10,4,4)=277 (ours, starting from V. Korol's design) + (33,10,4,4)=277 (ours, starting from V. Korol's design) | yes | `44ff44ac179c7b1e348b8adf23e16fea5b323799b93cd3eb14d2251185584926` |
| (66,13,5,9) | 710 | 714 | sum: (33,13,5,5)=355 (ours, starting from V. Korol's design) + (33,13,5,5)=355 (ours, starting from V. Korol's design) | yes | `876b8a2e37d357078ea62e07e7929a77a302efb511fa0578ec176f97e8686e2f` |
| (67,10,4,7) | 587 | 588 | sum: (33,10,4,4)=277 (ours, starting from V. Korol's design) + (34,10,4,4)=310 by V. Korol | yes | `c92f2bb83375ff15dea5a6351d4fdfefb459a7401f84ac4d2515a9e14fa3337c` |
| (67,13,5,9) | 755 | 759 | sum: (33,13,5,5)=355 (ours, starting from V. Korol's design) + (34,13,5,5)=400 (ours, starting from V. Korol's design) | yes | `62ffff7f931b2e1718883df8548822309726fd1ca0a878cc3dc61ec22368f4df` |
| (67,15,6,11) | 1,170 | 1,171 | sum: (31,15,6,6)=313 by V. Korol + (36,15,6,6)=857 (ours, starting from V. Korol's design) | yes | `1758ff5517a80234e5a1052206eb2c751668223f3bbd39ee90a93377e04cc8c8` |
| (68,13,5,9) | 800 | 804 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (34,13,5,5)=400 (ours, starting from V. Korol's design) | yes | `ad0bb13be23af46c2ed5a5a47382b0222b506ef445efc8b36c45804dc59f4d14` |
| (69,13,5,9) | 935 | 937 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (35,13,5,5)=535 by V. Korol | yes | `c863fc17b71c950a5812c6d8efcc87a7df0d0a8bae6fbb3d564af45d372aaa39` |
| (69,15,6,11) | 1,422 | 1,423 | sum: (33,15,6,6)=565 by V. Korol + (36,15,6,6)=857 (ours, starting from V. Korol's design) | yes | `a8de590c610c809ff44b31d798484f35b8f875fb6e96eabf17b286f0248e1c75` |
| (70,13,5,9) | 1,024 | 1,035 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (36,13,5,5)=624 by V. Korol | yes | `af76b7d34547f67721a028623a040946ef6af1d10a4fe1aac052ca22f6dbf811` |
| (70,15,6,11) | 1,566 | 1,567 | sum: (34,15,6,6)=709 by V. Korol + (36,15,6,6)=857 (ours, starting from V. Korol's design) | yes | `bb8e0757d779062b09f43be939970f19985fe134a4c1e519a8144814d2eb674c` |
| (72,15,6,11) | 1,714 | 1,716 | sum: (36,15,6,6)=857 (ours, starting from V. Korol's design) + (36,15,6,6)=857 (ours, starting from V. Korol's design) | yes | `85b2a65529b0eafaea44b9381a6e0a457e3a07e972a60846deb1c443c403287b` |
| (73,13,5,9) | 1,315 | 1,317 | sum: (33,13,5,5)=355 (ours, starting from V. Korol's design) + (40,13,5,5)=960 by V. Korol | yes | `dcfe707e4695d419a2648dc3971eb8d42a28b649521e998fcfc485193b07ce2e` |
| (73,13,5,10) | 868 | 870 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (39,13,5,6)=468 (ours) | yes | `bf9ac2135a718bb73391647d7eb4fc55f39bba2804c97b1198c5f4f4cb469a04` |
| (74,13,5,9) | 1,360 | 1,362 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (40,13,5,5)=960 by V. Korol | yes | `fdb59ea30f23d5d15a3e2d68db748b67925083930d5043ca908634f6baf16b0b` |
| (74,13,5,10) | 920 | 922 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (40,13,5,6)=520 (ours) | yes | `6923b119c2789a7a444c115235b8d570b9ae435502ee3c1987e507d953769343` |
| (75,13,5,9) | 1,481 | 1,483 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (41,13,5,5)=1,081 by V. Korol | yes | `38c980b5268e9c9f73d22fa18daabc733e1b5f0b73d9f6594548ceff0abdf18b` |
| (75,13,5,10) | 1,015 | 1,017 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (41,13,5,6)=615 (ours) | yes | `17587307a5dc9410c524bb7701365a995feb3a49e5abb8fa2ced8fd66a6890ac` |
| (76,13,5,10) | 1,114 | 1,116 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (42,13,5,6)=714 (ours) | yes | `b27cf6ba3c6d101bb994bcf0d60486ee4f393d3ab3b76320e5956be4728e7c48` |
| (77,13,5,10) | 1,214 | 1,216 | sum: (34,13,5,5)=400 (ours, starting from V. Korol's design) + (43,13,5,6)=814 (ours) | yes | `2b2dda8def2dcccd0ea6546fbf7950329e26c817a4a540271b90df9097bbe2f6` |
| (80,13,6,18) | 514 | 516 | sum: (34,13,6,8)=272 (ours) + (46,13,6,11)=242 (ours, a sum in this table) | yes | `5cab6736ce98de102d0ef7e194f032e9812df186b168363da7677d00eefc7d04` |
| (82,14,7,20) | 1,480 | 1,482 | sum: (30,14,7,8)=570 (ours) + (52,14,7,13)=910 (ours, a sum in this table) | yes | `223a6e6d48f9160c88edf78bd4c83478040ab7aa7a5d38ed6924a560818a336f` |
| (84,12,6,11) | 25,488 | 25,570 | sum: (42,12,6,6)=12,744 (ours, starting from V. Korol's design) + (42,12,6,6)=12,744 (ours, starting from V. Korol's design) | yes | `ca87844c06755386b3f60fa48ea2dea0951b005e34078925ac532a999e6e1ade` |
| (84,14,6,16) | 801 | 804 | sum: (56,14,6,11)=534 (ours, a sum in this table) + (28,14,6,6)=267 (ours, starting from V. Korol's design) | yes | `d087ba7f52ee7e5b7560b38304d394b23f6c3c2de52024a5af8c5f1b0f7b7825` |
| (85,12,6,11) | 27,501 | 27,607 | sum: (42,12,6,6)=12,744 (ours, starting from V. Korol's design) + (43,12,6,6)=14,757 by V. Korol | yes | `974f237c953c8d940bb312657dfe3a26176d5bb2867dee892df125eba38c689c` |
| (86,14,7,19) | 3,373 | 3,381 | sum: (30,14,7,7)=1,669 by V. Korol + (56,14,7,13)=1,704 (ours, a sum in this table) | yes | `4b44644ce286aba75ac4e00372a586b0fd56f6b6e92bab80c6511f059945beff` |
| (87,14,7,19) | 3,859 | 3,865 | sum: (31,14,7,7)=2,155 by V. Korol + (56,14,7,13)=1,704 (ours, a sum in this table) | yes | `9d4511a7920f9e2a26e1fed5b3dc0dc6c0a16d5eefbcfe00193cad6630ad7ad0` |
| (87,14,7,20) | 2,448 | 2,456 | sum: (31,14,7,8)=744 (ours) + (56,14,7,13)=1,704 (ours, a sum in this table) | yes | `e0e63de345082b86e80c394149d5de65fe48f32b7fe99012f3029c4e0c6bc123` |
| (88,14,7,19) | 4,190 | 4,194 | sum: (30,14,7,7)=1,669 by V. Korol + (58,14,7,13)=2,521 (ours, a sum in this table) | yes | `e0ca3494246ab29dc95f769bc5365372972093142cfe7aa472b72bf839354fc5` |
| (88,14,7,20) | 2,664 | 2,672 | sum: (32,14,7,8)=960 (ours) + (56,14,7,13)=1,704 (ours, a sum in this table) | yes | `b78769298dfb3fbdf64f5a12c3ad085ac8bc2b1112890faa8d00d72465396f3f` |
| (89,12,5,13) | 880 | 881 | sum: (30,12,5,5)=301 by V. Korol + (59,12,5,9)=579 (ours, a sum in this table) | yes | `16cb34725534e41b2894bc5987c6d80648f3a5b7d339de2882cc6b8564f7b73f` |
| (89,14,7,19) | 4,676 | 4,678 | sum: (30,14,7,7)=1,669 by V. Korol + (59,14,7,13)=3,007 (ours, a sum in this table) | yes | `00be62db61ea37461b8a7839bb99638a7aaee202729d9b6b0780bce9fadc0aab` |
| (89,14,7,20) | 2,958 | 2,966 | sum: (33,14,7,8)=1,254 (ours) + (56,14,7,13)=1,704 (ours, a sum in this table) | yes | `f39872fb22d66ab00632a923699a8520c2a0e9bf634220954871bce838378296` |
| (89,15,6,11) | 7,722 | 7,864 | sum: (43,15,6,6)=3,030 by V. Korol + (46,15,6,6)=4,692 (ours, starting from V. Korol's design) | yes | `5d3c2dc0a70bd49765aedf8c241a55ee1739050b95fb5c3b25179ebc656ed0e1` |
| (90,14,7,20) | 3,302 | 3,310 | sum: (34,14,7,8)=1,598 (ours) + (56,14,7,13)=1,704 (ours, a sum in this table) | yes | `efbffa559f1e93322fdbd6dd5ed0a3c49ecdfdc5d480769ecd729848169e30ed` |

**Files.** All 72 are included in full.

**Checks.** Every part was checked in full, every m-set, or is itself a sum whose own parts were, so each sum is proved by construction. The sums themselves were not checked m-set by m-set.

## Twenty sums added in version 1.44

Each design here has fewer blocks than the size listed on the Covering Repository on 28 December 2026 (UTC). Each is a sum of two smaller designs on separate points. The first part is on points 1..v1 and the second on v1+1..v1+v2, in the order written. At least one part of each is ours. V. Korol's designs are in doi:10.5281/zenodo.25654452 (CC BY 4.0); where a part of ours starts from one of them, we changed it to use fewer blocks. The search for these parts follows methods published by V. Korol, C. Pyo (doi:10.5281/zenodo.25678513), W. van Staden and Ryan Burgess (YourAverageJ0e). Nine of these replace larger designs of ours from version 1.43.

| (v,k,t,m) | Blocks | Listed 28 Dec | How it is made | File here | SHA-256 of the block list |
|---|---|---|---|---|---|
| (51,14,7,13) | 813 | 814 | sum: (25,14,7,7)=360 (ours, starting from V. Korol's design) + (26,14,7,7)=453 (ours, starting from V. Korol's design) | yes | `7b5069a7548948f6ae259702ff5b5bc4459a8ddc79b8e02ba7301e9101bd3513` |
| (52,14,7,13) | 906 | 908 | sum: (26,14,7,7)=453 (ours, starting from V. Korol's design) + (26,14,7,7)=453 (ours, starting from V. Korol's design) | yes | `7b0733b9b051baa2cc60ca80bbcedeb9ad74eada40f0e6e4d7515df2938b1096` |
| (54,14,7,13) | 1,305 | 1,306 | sum: (26,14,7,7)=453 (ours, starting from V. Korol's design) + (28,14,7,7)=852 (ours, starting from V. Korol's design) | yes | `3addf5c83bf37ba6096a45463807fdd5a4c462722ecc50e3679fae08b9a1b0d2` |
| (55,14,7,14) | 878 | 879 | sum: (26,14,7,7)=453 (ours, starting from V. Korol's design) + (29,14,7,8)=425 (ours) | yes | `d66b57b8f89f2929f4b2cd56752cc72939b18feafe47b193e5ce35a7dd9585d3` |
| (56,14,7,14) | 1,023 | 1,024 | sum: (26,14,7,7)=453 (ours, starting from V. Korol's design) + (30,14,7,8)=570 (ours) | yes | `46caf91d3b9032a60293869aebbac36e3a8e8f3abd71bb448528d84ac6b33f12` |
| (57,14,7,14) | 1,197 | 1,198 | sum: (26,14,7,7)=453 (ours, starting from V. Korol's design) + (31,14,7,8)=744 (ours) | yes | `4e0dad2f63a90057f5544a3b5eff9568cde280cea2a32f985da6987dd013e2cb` |
| (58,14,7,14) | 1,413 | 1,414 | sum: (26,14,7,7)=453 (ours, starting from V. Korol's design) + (32,14,7,8)=960 (ours) | yes | `9ea77c87518e239ed1da1f8b78438a5b953adac118b642b0777b298c250213a6` |
| (58,14,7,15) | 763 | 764 | sum: (26,14,7,7)=453 (ours, starting from V. Korol's design) + (32,14,7,9)=310 (ours) | yes | `97ebdf1b9873d2234bd96fc52d914443417943b64a7c1ea0934801a09643e7b0` |
| (72,10,4,7) | 842 | 845 | sum: (34,10,4,4)=310 by V. Korol + (38,10,4,4)=532 (ours, starting from V. Korol's design) | yes | `4a62f301fdc0d45520c6d80f607b705af7509254b121a9b47ade1d9024cca30e` |
| (75,10,4,7) | 1,017 | 1,020 | sum: (37,10,4,4)=485 by V. Korol + (38,10,4,4)=532 (ours, starting from V. Korol's design) | yes | `417603a8109bc86793cf289221d041239329842744a4e22edebd2bb66b7d646e` |
| (76,10,4,7) | 1,064 | 1,070 | sum: (38,10,4,4)=532 (ours, starting from V. Korol's design) + (38,10,4,4)=532 (ours, starting from V. Korol's design) | yes | `3cddfb52c291cf94cc628d8992b1f39dbf4725921cb9d53668ebdbc315d4db72` |
| (77,10,4,7) | 1,129 | 1,132 | sum: (38,10,4,4)=532 (ours, starting from V. Korol's design) + (39,10,4,4)=597 by V. Korol | yes | `6528a8cb5764f7c7f362004de3a19196d90f1b9d5ee0163c925e2f67a2bb90fb` |
| (78,10,4,7) | 1,185 | 1,188 | sum: (38,10,4,4)=532 (ours, starting from V. Korol's design) + (40,10,4,4)=653 by V. Korol | yes | `f67de240944f16bee598fec4b6ff5092a8d505e9b394751ba5ffba3fef7856a0` |
| (80,15,4,7) | 223 | 224 | sum: (39,15,4,4)=103 by V. Korol + (41,15,4,4)=120 (ours, starting from V. Korol's design) | yes | `3db679738c63947d9ba0de4434f6d01d97b5da852de473a3c7bd21d5fe0508e9` |
| (82,14,7,20) | 1,476 | 1,478 | sum: (52,14,7,13)=906 (ours, a sum in this table) + (30,14,7,8)=570 (ours) | yes | `6d55cf49a3d6714e7f37253f1b1cf9ed8791402215e4f0ec5f7c2bd6af9b0454` |
| (83,15,4,7) | 248 | 249 | sum: (41,15,4,4)=120 (ours, starting from V. Korol's design) + (42,15,4,4)=128 by V. Korol | yes | `f76802a3697d4e5a0d1a154c0f40b36841227616ee52733b06488d23e3cac599` |
| (86,13,4,7) | 558 | 562 | sum: (43,13,4,4)=279 (ours, starting from V. Korol's design) + (43,13,4,4)=279 (ours, starting from V. Korol's design) | yes | `605784d460f234921091efe28ff2ec096b70d054cf16112d82f435c16f02e9a7` |
| (87,13,4,7) | 576 | 578 | sum: (43,13,4,4)=279 (ours, starting from V. Korol's design) + (44,13,4,4)=297 by V. Korol | yes | `fd623b317a5d79ce7acfc2211b86f5908c48a08630ece51f4a2bd01e9f0e54d2` |
| (89,13,4,7) | 616 | 618 | sum: (44,13,4,4)=297 by V. Korol + (45,13,4,4)=319 (ours, starting from V. Korol's design) | yes | `bd7b16e3511ced6186222a77e8b4a2cceae517f6b27126e24dee7648fcefc11b` |
| (90,13,4,7) | 638 | 642 | sum: (45,13,4,4)=319 (ours, starting from V. Korol's design) + (45,13,4,4)=319 (ours, starting from V. Korol's design) | yes | `ec42d4c17b66656d1a9747dabff12287f4a7f312395de5072fe61df6ad60f01d` |

**Files.** All 20 are included in full.

**Checks.** Every part was checked in full, every m-set, or is itself a sum whose own parts were, so each sum is proved by construction. The sums themselves were not checked m-set by m-set.
