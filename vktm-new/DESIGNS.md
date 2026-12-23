# One hundred and two (v,k,t,m) designs (23 December 2026, UTC)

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

**Files.** Of these five, three block lists are in `designs/`. The two sums that contain another author's blocks are given only as SHA-256 fingerprints; each can be rebuilt from the two parts named. `SHA256SUMS` lists all 102 designs in this file, and (18,9,5,6), a part used in version 1.22.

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
