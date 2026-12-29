/*
 * Copyright Supranational LLC
 * Licensed under the Apache License, Version 2.0, see LICENSE for details.
 * SPDX-License-Identifier: Apache-2.0
 */
/*
 * The "magic" number is BLS12_381_P-2. Exponentiation to which yields
 * reciprocal to input base.
 *
 * Addition chain: 370 squarings + 48 multiplications (418 operations),
 * from https://github.com/verifyhash/addition-chains
 * (v1.0.0, doi:10.5281/zenodo.25173360, MIT), file bls12_381_fp_inv_p_minus2.json.
 */

#define RECIPROCAL_MOD_BLS12_381_P(out, inp, ptype) do { \
ptype t[7]; \
vec_copy(t[0], inp, sizeof(ptype)); /*    0: 1 */\
sqr(t[1], t[0]);                    /*    1: 2 */\
sqr(t[1], t[1]);                    /*    2: 4 */\
/* sqr(t[2], t[1]); */              /*    3: 8 */\
sqr_n_mul(t[2], t[1], 1, t[0]);     /*    4: 9 */\
mul(t[1], t[1], t[2]);              /*    5: d */\
/* sqr(t[3], t[1]); */              /*    6: 1a */\
/* sqr(t[3], t[3]); */              /*    7: 34 */\
sqr_n_mul(t[3], t[1], 2, t[2]);     /*    8: 3d */\
mul(t[2], t[2], t[3]);              /*    9: 46 */\
sqr(t[2], t[2]);                    /*   10: 8c */\
sqr(t[2], t[2]);                    /*   11: 118 */\
mul(t[3], t[3], t[2]);              /*   12: 155 */\
/* sqr(t[2], t[2]); */              /*   13: 230 */\
/* sqr(t[2], t[2]); */              /*   14: 460 */\
/* sqr(t[2], t[2]); */              /*   15: 8c0 */\
/* sqr(t[2], t[2]); */              /*   16: 1180 */\
/* sqr(t[2], t[2]); */              /*   17: 2300 */\
/* sqr(t[2], t[2]); */              /*   18: 4600 */\
/* sqr(t[2], t[2]); */              /*   19: 8c00 */\
/* sqr(t[2], t[2]); */              /*   20: 11800 */\
/* sqr(t[2], t[2]); */              /*   21: 23000 */\
/* sqr(t[2], t[2]); */              /*   22: 46000 */\
/* sqr(t[2], t[2]); */              /*   23: 8c000 */\
/* sqr(t[2], t[2]); */              /*   24: 118000 */\
/* sqr(t[2], t[2]); */              /*   25: 230000 */\
/* sqr(t[2], t[2]); */              /*   26: 460000 */\
/* sqr(t[2], t[2]); */              /*   27: 8c0000 */\
/* sqr(t[2], t[2]); */              /*   28: 1180000 */\
sqr_n_mul(t[2], t[2], 16, t[3]);    /*   29: 1180155 */\
/* sqr(t[2], t[2]); */              /*   30: 23002aa */\
/* sqr(t[2], t[2]); */              /*   31: 4600554 */\
/* sqr(t[2], t[2]); */              /*   32: 8c00aa8 */\
/* sqr(t[2], t[2]); */              /*   33: 11801550 */\
/* sqr(t[2], t[2]); */              /*   34: 23002aa0 */\
/* sqr(t[2], t[2]); */              /*   35: 46005540 */\
/* sqr(t[2], t[2]); */              /*   36: 8c00aa80 */\
/* sqr(t[2], t[2]); */              /*   37: 118015500 */\
/* sqr(t[2], t[2]); */              /*   38: 23002aa00 */\
/* sqr(t[2], t[2]); */              /*   39: 460055400 */\
sqr_n_mul(t[2], t[2], 10, t[3]);    /*   40: 460055555 */\
/* sqr(t[2], t[2]); */              /*   41: 8c00aaaaa */\
/* sqr(t[2], t[2]); */              /*   42: 1180155554 */\
/* sqr(t[2], t[2]); */              /*   43: 23002aaaa8 */\
/* sqr(t[2], t[2]); */              /*   44: 4600555550 */\
/* sqr(t[2], t[2]); */              /*   45: 8c00aaaaa0 */\
/* sqr(t[2], t[2]); */              /*   46: 11801555540 */\
/* sqr(t[2], t[2]); */              /*   47: 23002aaaa80 */\
/* sqr(t[2], t[2]); */              /*   48: 46005555500 */\
/* sqr(t[2], t[2]); */              /*   49: 8c00aaaaa00 */\
/* sqr(t[2], t[2]); */              /*   50: 118015555400 */\
sqr_n_mul(t[2], t[2], 10, t[3]);    /*   51: 118015555555 */\
/* sqr(t[2], t[2]); */              /*   52: 23002aaaaaaa */\
/* sqr(t[2], t[2]); */              /*   53: 460055555554 */\
/* sqr(t[2], t[2]); */              /*   54: 8c00aaaaaaa8 */\
/* sqr(t[2], t[2]); */              /*   55: 1180155555550 */\
/* sqr(t[2], t[2]); */              /*   56: 23002aaaaaaa0 */\
sqr_n_mul(t[2], t[2], 5, t[1]);     /*   57: 23002aaaaaaad */\
/* sqr(t[1], t[2]); */              /*   58: 460055555555a */\
/* sqr(t[1], t[1]); */              /*   59: 8c00aaaaaaab4 */\
/* sqr(t[1], t[1]); */              /*   60: 11801555555568 */\
/* sqr(t[1], t[1]); */              /*   61: 23002aaaaaaad0 */\
/* sqr(t[1], t[1]); */              /*   62: 460055555555a0 */\
/* sqr(t[1], t[1]); */              /*   63: 8c00aaaaaaab40 */\
/* sqr(t[1], t[1]); */              /*   64: 118015555555680 */\
/* sqr(t[1], t[1]); */              /*   65: 23002aaaaaaad00 */\
/* sqr(t[1], t[1]); */              /*   66: 460055555555a00 */\
/* sqr(t[1], t[1]); */              /*   67: 8c00aaaaaaab400 */\
sqr_n_mul(t[1], t[2], 10, t[3]);    /*   68: 8c00aaaaaaab555 */\
sqr(t[1], t[1]);                    /*   69: 1180155555556aaa */\
/* sqr(t[2], t[1]); */              /*   70: 23002aaaaaaad554 */\
sqr_n_mul(t[2], t[1], 1, t[0]);     /*   71: 23002aaaaaaad555 */\
/* sqr(t[3], t[2]); */              /*   72: 460055555555aaaa */\
sqr_n_mul(t[3], t[2], 1, t[0]);     /*   73: 460055555555aaab */\
sqr(t[4], t[3]);                    /*   74: 8c00aaaaaaab5556 */\
sqr(t[4], t[4]);                    /*   75: 1180155555556aaac */\
sqr(t[4], t[4]);                    /*   76: 23002aaaaaaad5558 */\
sqr(t[4], t[4]);                    /*   77: 460055555555aaab0 */\
sqr(t[4], t[4]);                    /*   78: 8c00aaaaaaab55560 */\
sqr(t[4], t[4]);                    /*   79: 1180155555556aaac0 */\
sqr(t[4], t[4]);                    /*   80: 23002aaaaaaad55580 */\
sqr(t[4], t[4]);                    /*   81: 460055555555aaab00 */\
sqr(t[4], t[4]);                    /*   82: 8c00aaaaaaab555600 */\
sqr(t[4], t[4]);                    /*   83: 1180155555556aaac00 */\
sqr(t[5], t[4]);                    /*   84: 23002aaaaaaad555800 */\
sqr(t[5], t[5]);                    /*   85: 460055555555aaab000 */\
mul(t[4], t[4], t[5]);              /*   86: 57806aaaaaab1555c00 */\
mul(t[5], t[5], t[4]);              /*   87: 9d80c0000000c000c00 */\
sqr(t[5], t[5]);                    /*   88: 13b01800000018001800 */\
mul(t[4], t[4], t[5]);              /*   89: 19281eaaaaaac9557400 */\
mul(t[5], t[5], t[4]);              /*   90: 2cd836aaaaaae1558c00 */\
mul(t[3], t[3], t[5]);              /*   91: 2cd87cab000036ab36ab */\
mul(t[4], t[4], t[3]);              /*   92: 46009b55aaab0000aaab */\
mul(t[3], t[3], t[4]);              /*   93: 72d91800aaab36abe156 */\
/* sqr(t[3], t[3]); */              /*   94: e5b2300155566d57c2ac */\
/* sqr(t[3], t[3]); */              /*   95: 1cb646002aaacdaaf8558 */\
/* sqr(t[3], t[3]); */              /*   96: 396c8c0055559b55f0ab0 */\
/* sqr(t[3], t[3]); */              /*   97: 72d91800aaab36abe1560 */\
/* sqr(t[3], t[3]); */              /*   98: e5b2300155566d57c2ac0 */\
/* sqr(t[3], t[3]); */              /*   99: 1cb646002aaacdaaf85580 */\
/* sqr(t[3], t[3]); */              /*  100: 396c8c0055559b55f0ab00 */\
/* sqr(t[3], t[3]); */              /*  101: 72d91800aaab36abe15600 */\
/* sqr(t[3], t[3]); */              /*  102: e5b2300155566d57c2ac00 */\
/* sqr(t[3], t[3]); */              /*  103: 1cb646002aaacdaaf855800 */\
/* sqr(t[3], t[3]); */              /*  104: 396c8c0055559b55f0ab000 */\
/* sqr(t[3], t[3]); */              /*  105: 72d91800aaab36abe156000 */\
/* sqr(t[3], t[3]); */              /*  106: e5b2300155566d57c2ac000 */\
/* sqr(t[3], t[3]); */              /*  107: 1cb646002aaacdaaf8558000 */\
/* sqr(t[3], t[3]); */              /*  108: 396c8c0055559b55f0ab0000 */\
/* sqr(t[3], t[3]); */              /*  109: 72d91800aaab36abe1560000 */\
/* sqr(t[3], t[3]); */              /*  110: e5b2300155566d57c2ac0000 */\
/* sqr(t[3], t[3]); */              /*  111: 1cb646002aaacdaaf85580000 */\
/* sqr(t[3], t[3]); */              /*  112: 396c8c0055559b55f0ab00000 */\
/* sqr(t[3], t[3]); */              /*  113: 72d91800aaab36abe15600000 */\
/* sqr(t[3], t[3]); */              /*  114: e5b2300155566d57c2ac00000 */\
/* sqr(t[3], t[3]); */              /*  115: 1cb646002aaacdaaf855800000 */\
/* sqr(t[3], t[3]); */              /*  116: 396c8c0055559b55f0ab000000 */\
/* sqr(t[3], t[3]); */              /*  117: 72d91800aaab36abe156000000 */\
/* sqr(t[3], t[3]); */              /*  118: e5b2300155566d57c2ac000000 */\
/* sqr(t[3], t[3]); */              /*  119: 1cb646002aaacdaaf8558000000 */\
/* sqr(t[3], t[3]); */              /*  120: 396c8c0055559b55f0ab0000000 */\
/* sqr(t[3], t[3]); */              /*  121: 72d91800aaab36abe1560000000 */\
/* sqr(t[3], t[3]); */              /*  122: e5b2300155566d57c2ac0000000 */\
/* sqr(t[3], t[3]); */              /*  123: 1cb646002aaacdaaf85580000000 */\
/* sqr(t[3], t[3]); */              /*  124: 396c8c0055559b55f0ab00000000 */\
/* sqr(t[3], t[3]); */              /*  125: 72d91800aaab36abe15600000000 */\
/* sqr(t[3], t[3]); */              /*  126: e5b2300155566d57c2ac00000000 */\
/* sqr(t[3], t[3]); */              /*  127: 1cb646002aaacdaaf855800000000 */\
/* sqr(t[3], t[3]); */              /*  128: 396c8c0055559b55f0ab000000000 */\
/* sqr(t[3], t[3]); */              /*  129: 72d91800aaab36abe156000000000 */\
/* sqr(t[3], t[3]); */              /*  130: e5b2300155566d57c2ac000000000 */\
/* sqr(t[3], t[3]); */              /*  131: 1cb646002aaacdaaf8558000000000 */\
/* sqr(t[3], t[3]); */              /*  132: 396c8c0055559b55f0ab0000000000 */\
/* sqr(t[3], t[3]); */              /*  133: 72d91800aaab36abe1560000000000 */\
/* sqr(t[3], t[3]); */              /*  134: e5b2300155566d57c2ac0000000000 */\
/* sqr(t[3], t[3]); */              /*  135: 1cb646002aaacdaaf85580000000000 */\
/* sqr(t[3], t[3]); */              /*  136: 396c8c0055559b55f0ab00000000000 */\
/* sqr(t[3], t[3]); */              /*  137: 72d91800aaab36abe15600000000000 */\
/* sqr(t[3], t[3]); */              /*  138: e5b2300155566d57c2ac00000000000 */\
/* sqr(t[3], t[3]); */              /*  139: 1cb646002aaacdaaf855800000000000 */\
/* sqr(t[3], t[3]); */              /*  140: 396c8c0055559b55f0ab000000000000 */\
sqr_n_mul(t[3], t[3], 47, t[4]);    /*  141: 396c8c005555e1568c00aaab0000aaab */\
/* sqr(t[4], t[3]); */              /*  142: 72d91800aaabc2ad1801555600015556 */\
/* sqr(t[4], t[4]); */              /*  143: e5b230015557855a3002aaac0002aaac */\
sqr_n_mul(t[4], t[3], 2, t[3]);     /*  144: 11f1ebc01aaad66b0bc03555700035557 */\
sqr(t[5], t[4]);                    /*  145: 23e3d7803555acd617806aaae0006aaae */\
sqr(t[5], t[5]);                    /*  146: 47c7af006aab59ac2f00d555c000d555c */\
sqr(t[5], t[5]);                    /*  147: 8f8f5e00d556b3585e01aaab8001aaab8 */\
/* sqr(t[6], t[5]); */              /*  148: 11f1ebc01aaad66b0bc035557000355570 */\
sqr_n_mul(t[6], t[5], 1, t[4]);     /*  149: 13110a7c1c5583d1bc7c38aac70038aac7 */\
sqr(t[4], t[6]);                    /*  150: 262214f838ab07a378f871558e0071558e */\
mul(t[5], t[5], t[4]);              /*  151: 2f1b0ad8460072d8fed88c0046008c0046 */\
mul(t[4], t[6], t[4]);              /*  152: 39331f7455008b753574aa005500aa0055 */\
/* sqr(t[5], t[5]); */              /*  153: 5e3615b08c00e5b1fdb118008c0118008c */\
/* sqr(t[5], t[5]); */              /*  154: bc6c2b611801cb63fb6230011802300118 */\
/* sqr(t[5], t[5]); */              /*  155: 178d856c2300396c7f6c460023004600230 */\
/* sqr(t[5], t[5]); */              /*  156: 2f1b0ad8460072d8fed88c0046008c00460 */\
/* sqr(t[5], t[5]); */              /*  157: 5e3615b08c00e5b1fdb118008c0118008c0 */\
/* sqr(t[5], t[5]); */              /*  158: bc6c2b611801cb63fb62300118023001180 */\
/* sqr(t[5], t[5]); */              /*  159: 178d856c2300396c7f6c4600230046002300 */\
/* sqr(t[5], t[5]); */              /*  160: 2f1b0ad8460072d8fed88c0046008c004600 */\
sqr_n_mul(t[5], t[5], 8, t[3]);     /*  161: 2f1b4444d200c82ee02f1800f0ab8c00f0ab */\
/* sqr(t[3], t[5]); */              /*  162: 5e368889a401905dc05e3001e1571801e156 */\
/* sqr(t[3], t[3]); */              /*  163: bc6d1113480320bb80bc6003c2ae3003c2ac */\
/* sqr(t[3], t[3]); */              /*  164: 178da2226900641770178c007855c60078558 */\
/* sqr(t[3], t[3]); */              /*  165: 2f1b4444d200c82ee02f1800f0ab8c00f0ab0 */\
/* sqr(t[3], t[3]); */              /*  166: 5e368889a401905dc05e3001e1571801e1560 */\
/* sqr(t[3], t[3]); */              /*  167: bc6d1113480320bb80bc6003c2ae3003c2ac0 */\
/* sqr(t[3], t[3]); */              /*  168: 178da2226900641770178c007855c600785580 */\
/* sqr(t[3], t[3]); */              /*  169: 2f1b4444d200c82ee02f1800f0ab8c00f0ab00 */\
/* sqr(t[3], t[3]); */              /*  170: 5e368889a401905dc05e3001e1571801e15600 */\
/* sqr(t[3], t[3]); */              /*  171: bc6d1113480320bb80bc6003c2ae3003c2ac00 */\
/* sqr(t[3], t[3]); */              /*  172: 178da2226900641770178c007855c6007855800 */\
/* sqr(t[3], t[3]); */              /*  173: 2f1b4444d200c82ee02f1800f0ab8c00f0ab000 */\
/* sqr(t[3], t[3]); */              /*  174: 5e368889a401905dc05e3001e1571801e156000 */\
/* sqr(t[3], t[3]); */              /*  175: bc6d1113480320bb80bc6003c2ae3003c2ac000 */\
/* sqr(t[3], t[3]); */              /*  176: 178da2226900641770178c007855c60078558000 */\
/* sqr(t[3], t[3]); */              /*  177: 2f1b4444d200c82ee02f1800f0ab8c00f0ab0000 */\
/* sqr(t[3], t[3]); */              /*  178: 5e368889a401905dc05e3001e1571801e1560000 */\
/* sqr(t[3], t[3]); */              /*  179: bc6d1113480320bb80bc6003c2ae3003c2ac0000 */\
/* sqr(t[3], t[3]); */              /*  180: 178da2226900641770178c007855c600785580000 */\
/* sqr(t[3], t[3]); */              /*  181: 2f1b4444d200c82ee02f1800f0ab8c00f0ab00000 */\
/* sqr(t[3], t[3]); */              /*  182: 5e368889a401905dc05e3001e1571801e15600000 */\
/* sqr(t[3], t[3]); */              /*  183: bc6d1113480320bb80bc6003c2ae3003c2ac00000 */\
/* sqr(t[3], t[3]); */              /*  184: 178da2226900641770178c007855c6007855800000 */\
/* sqr(t[3], t[3]); */              /*  185: 2f1b4444d200c82ee02f1800f0ab8c00f0ab000000 */\
/* sqr(t[3], t[3]); */              /*  186: 5e368889a401905dc05e3001e1571801e156000000 */\
/* sqr(t[3], t[3]); */              /*  187: bc6d1113480320bb80bc6003c2ae3003c2ac000000 */\
/* sqr(t[3], t[3]); */              /*  188: 178da2226900641770178c007855c60078558000000 */\
/* sqr(t[3], t[3]); */              /*  189: 2f1b4444d200c82ee02f1800f0ab8c00f0ab0000000 */\
/* sqr(t[3], t[3]); */              /*  190: 5e368889a401905dc05e3001e1571801e1560000000 */\
/* sqr(t[3], t[3]); */              /*  191: bc6d1113480320bb80bc6003c2ae3003c2ac0000000 */\
/* sqr(t[3], t[3]); */              /*  192: 178da2226900641770178c007855c600785580000000 */\
/* sqr(t[3], t[3]); */              /*  193: 2f1b4444d200c82ee02f1800f0ab8c00f0ab00000000 */\
/* sqr(t[3], t[3]); */              /*  194: 5e368889a401905dc05e3001e1571801e15600000000 */\
/* sqr(t[3], t[3]); */              /*  195: bc6d1113480320bb80bc6003c2ae3003c2ac00000000 */\
/* sqr(t[3], t[3]); */              /*  196: 178da2226900641770178c007855c6007855800000000 */\
/* sqr(t[3], t[3]); */              /*  197: 2f1b4444d200c82ee02f1800f0ab8c00f0ab000000000 */\
/* sqr(t[3], t[3]); */              /*  198: 5e368889a401905dc05e3001e1571801e156000000000 */\
/* sqr(t[3], t[3]); */              /*  199: bc6d1113480320bb80bc6003c2ae3003c2ac000000000 */\
/* sqr(t[3], t[3]); */              /*  200: 178da2226900641770178c007855c60078558000000000 */\
/* sqr(t[3], t[3]); */              /*  201: 2f1b4444d200c82ee02f1800f0ab8c00f0ab0000000000 */\
sqr_n_mul(t[3], t[5], 40, t[4]);    /*  202: 2f1b4444d2010161ffa36d017c20c1759aab5500aa0055 */\
/* sqr(t[3], t[3]); */              /*  203: 5e368889a40202c3ff46da02f84182eb3556aa015400aa */\
/* sqr(t[3], t[3]); */              /*  204: bc6d111348040587fe8db405f08305d66aad5402a80154 */\
/* sqr(t[3], t[3]); */              /*  205: 178da222690080b0ffd1b680be1060bacd55aa8055002a8 */\
/* sqr(t[3], t[3]); */              /*  206: 2f1b4444d2010161ffa36d017c20c1759aab5500aa00550 */\
/* sqr(t[3], t[3]); */              /*  207: 5e368889a40202c3ff46da02f84182eb3556aa015400aa0 */\
/* sqr(t[3], t[3]); */              /*  208: bc6d111348040587fe8db405f08305d66aad5402a801540 */\
/* sqr(t[3], t[3]); */              /*  209: 178da222690080b0ffd1b680be1060bacd55aa8055002a80 */\
/* sqr(t[3], t[3]); */              /*  210: 2f1b4444d2010161ffa36d017c20c1759aab5500aa005500 */\
sqr_n_mul(t[3], t[3], 8, t[4]);     /*  211: 2f1b4444d201019b32c2e1567cac36ab0f555555aaaa5555 */\
sqr(t[4], t[3]);                    /*  212: 5e368889a40203366585c2acf9586d561eaaaaab5554aaaa */\
sqr(t[4], t[4]);                    /*  213: bc6d11134804066ccb0b8559f2b0daac3d555556aaa95554 */\
sqr(t[4], t[4]);                    /*  214: 178da222690080cd996170ab3e561b5587aaaaaad5552aaa8 */\
sqr(t[4], t[4]);                    /*  215: 2f1b4444d201019b32c2e1567cac36ab0f555555aaaa55550 */\
sqr(t[4], t[4]);                    /*  216: 5e368889a40203366585c2acf9586d561eaaaaab5554aaaa0 */\
sqr(t[4], t[4]);                    /*  217: bc6d11134804066ccb0b8559f2b0daac3d555556aaa955540 */\
sqr(t[4], t[4]);                    /*  218: 178da222690080cd996170ab3e561b5587aaaaaad5552aaa80 */\
sqr(t[4], t[4]);                    /*  219: 2f1b4444d201019b32c2e1567cac36ab0f555555aaaa555500 */\
sqr(t[4], t[4]);                    /*  220: 5e368889a40203366585c2acf9586d561eaaaaab5554aaaa00 */\
sqr(t[4], t[4]);                    /*  221: bc6d11134804066ccb0b8559f2b0daac3d555556aaa9555400 */\
sqr(t[5], t[4]);                    /*  222: 178da222690080cd996170ab3e561b5587aaaaaad5552aaa800 */\
sqr(t[5], t[5]);                    /*  223: 2f1b4444d201019b32c2e1567cac36ab0f555555aaaa5555000 */\
mul(t[4], t[4], t[5]);              /*  224: 3ae2155606814201ff7399ac1bd74455d32aaaab1554eaaa400 */\
mul(t[5], t[5], t[4]);              /*  225: 69fd599ad882439d32367b0298837b00e2800000bfff3fff400 */\
sqr(t[5], t[5]);                    /*  226: d3fab335b104873a646cf6053106f601c50000017ffe7ffe800 */\
mul(t[4], t[4], t[5]);              /*  227: 10edcc88bb785c93c63e08fb14cde3a57982aaaac95536aa8c00 */\
mul(t[5], t[5], t[4]);              /*  228: 1e2d77bc1688a5076c84d85b67de530595d2aaaae1551eaa7400 */\
mul(t[3], t[3], t[5]);              /*  229: 1e2da6d75acd77086e200b1e4934cfb1cc7dba0036aac954c955 */\
mul(t[4], t[4], t[3]);              /*  230: 2f1b73601645d39c345e14195e02b357460064aaffffffff5555 */\
mul(t[3], t[3], t[4]);              /*  231: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa */\
/* sqr(t[3], t[3]); */              /*  232: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d54 */\
/* sqr(t[3], t[3]); */              /*  233: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa8 */\
/* sqr(t[3], t[3]); */              /*  234: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f550 */\
/* sqr(t[3], t[3]); */              /*  235: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa0 */\
/* sqr(t[3], t[3]); */              /*  236: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d540 */\
/* sqr(t[3], t[3]); */              /*  237: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa80 */\
/* sqr(t[3], t[3]); */              /*  238: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f5500 */\
/* sqr(t[3], t[3]); */              /*  239: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa00 */\
/* sqr(t[3], t[3]); */              /*  240: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d5400 */\
/* sqr(t[3], t[3]); */              /*  241: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa800 */\
/* sqr(t[3], t[3]); */              /*  242: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f55000 */\
/* sqr(t[3], t[3]); */              /*  243: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa000 */\
/* sqr(t[3], t[3]); */              /*  244: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d54000 */\
/* sqr(t[3], t[3]); */              /*  245: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa8000 */\
/* sqr(t[3], t[3]); */              /*  246: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f550000 */\
/* sqr(t[3], t[3]); */              /*  247: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa0000 */\
/* sqr(t[3], t[3]); */              /*  248: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d540000 */\
/* sqr(t[3], t[3]); */              /*  249: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa80000 */\
/* sqr(t[3], t[3]); */              /*  250: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f5500000 */\
/* sqr(t[3], t[3]); */              /*  251: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa00000 */\
/* sqr(t[3], t[3]); */              /*  252: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d5400000 */\
/* sqr(t[3], t[3]); */              /*  253: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa800000 */\
/* sqr(t[3], t[3]); */              /*  254: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f55000000 */\
/* sqr(t[3], t[3]); */              /*  255: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa000000 */\
/* sqr(t[3], t[3]); */              /*  256: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d54000000 */\
/* sqr(t[3], t[3]); */              /*  257: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa8000000 */\
/* sqr(t[3], t[3]); */              /*  258: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f550000000 */\
/* sqr(t[3], t[3]); */              /*  259: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa0000000 */\
/* sqr(t[3], t[3]); */              /*  260: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d540000000 */\
/* sqr(t[3], t[3]); */              /*  261: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa80000000 */\
/* sqr(t[3], t[3]); */              /*  262: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f5500000000 */\
/* sqr(t[3], t[3]); */              /*  263: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa00000000 */\
/* sqr(t[3], t[3]); */              /*  264: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d5400000000 */\
/* sqr(t[3], t[3]); */              /*  265: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa800000000 */\
/* sqr(t[3], t[3]); */              /*  266: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f55000000000 */\
/* sqr(t[3], t[3]); */              /*  267: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa000000000 */\
/* sqr(t[3], t[3]); */              /*  268: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d54000000000 */\
/* sqr(t[3], t[3]); */              /*  269: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa8000000000 */\
/* sqr(t[3], t[3]); */              /*  270: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f550000000000 */\
/* sqr(t[3], t[3]); */              /*  271: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa0000000000 */\
/* sqr(t[3], t[3]); */              /*  272: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d540000000000 */\
/* sqr(t[3], t[3]); */              /*  273: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa80000000000 */\
/* sqr(t[3], t[3]); */              /*  274: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f5500000000000 */\
/* sqr(t[3], t[3]); */              /*  275: 4d491a3771134aa4a27e1f37a7378309127e1eab36aac9541eaa00000000000 */\
/* sqr(t[3], t[3]); */              /*  276: 9a92346ee226954944fc3e6f4e6f061224fc3d566d5592a83d5400000000000 */\
/* sqr(t[3], t[3]); */              /*  277: 1352468ddc44d2a9289f87cde9cde0c2449f87aacdaab25507aa800000000000 */\
/* sqr(t[3], t[3]); */              /*  278: 26a48d1bb889a552513f0f9bd39bc184893f0f559b5564aa0f55000000000000 */\
sqr_n_mul(t[3], t[3], 47, t[4]);    /*  279: 26a48d1bb889d46dc49f25e1a737f5e29d586d584eacaaaa73ffffffffff5555 */\
/* sqr(t[4], t[3]); */              /*  280: 4d491a377113a8db893e4bc34e6febc53ab0dab09d595554e7fffffffffeaaaa */\
/* sqr(t[4], t[4]); */              /*  281: 9a92346ee22751b7127c97869cdfd78a7561b5613ab2aaa9cffffffffffd5554 */\
sqr_n_mul(t[4], t[3], 2, t[3]);     /*  282: c136c18a9ab12624d71bbd684417cd6d12ba22b9895f555443fffffffffcaaa9 */\
/* sqr(t[4], t[4]); */              /*  283: 1826d831535624c49ae377ad0882f9ada2574457312beaaa887fffffffff95552 */\
/* sqr(t[4], t[4]); */              /*  284: 304db062a6ac498935c6ef5a1105f35b44ae88ae6257d55510ffffffffff2aaa4 */\
sqr_n_mul(t[4], t[4], 2, t[3]);     /*  285: 32b7f9346234e6d01210e1b82b7972b96e840f83e7429fffb83fffffffff1fff9 */\
/* sqr(t[5], t[4]); */              /*  286: 656ff268c469cda02421c37056f2e572dd081f07ce853fff707ffffffffe3fff2 */\
/* sqr(t[5], t[5]); */              /*  287: cadfe4d188d39b40484386e0ade5cae5ba103e0f9d0a7ffee0fffffffffc7ffe4 */\
sqr_n_mul(t[5], t[4], 2, t[4]);     /*  288: fd97de05eb0882105a546898d95f3d9f28944d93844d1ffe993ffffffffb9ffdd */\
/* sqr(t[4], t[5]); */              /*  289: 1fb2fbc0bd6110420b4a8d131b2be7b3e51289b27089a3ffd327ffffffff73ffba */\
/* sqr(t[4], t[4]); */              /*  290: 3f65f7817ac2208416951a263657cf67ca251364e11347ffa64ffffffffee7ff74 */\
/* sqr(t[4], t[4]); */              /*  291: 7ecbef02f58441082d2a344c6caf9ecf944a26c9c2268fff4c9ffffffffdcffee8 */\
/* sqr(t[4], t[4]); */              /*  292: fd97de05eb0882105a546898d95f3d9f28944d93844d1ffe993ffffffffb9ffdd0 */\
/* sqr(t[4], t[4]); */              /*  293: 1fb2fbc0bd6110420b4a8d131b2be7b3e51289b27089a3ffd327ffffffff73ffba0 */\
/* sqr(t[4], t[4]); */              /*  294: 3f65f7817ac2208416951a263657cf67ca251364e11347ffa64ffffffffee7ff740 */\
/* sqr(t[4], t[4]); */              /*  295: 7ecbef02f58441082d2a344c6caf9ecf944a26c9c2268fff4c9ffffffffdcffee80 */\
/* sqr(t[4], t[4]); */              /*  296: fd97de05eb0882105a546898d95f3d9f28944d93844d1ffe993ffffffffb9ffdd00 */\
/* sqr(t[4], t[4]); */              /*  297: 1fb2fbc0bd6110420b4a8d131b2be7b3e51289b27089a3ffd327ffffffff73ffba00 */\
sqr_n_mul(t[4], t[5], 9, t[3]);     /*  298: 1fb322654a7cc8cbdfb851b2410d8eebdaf5270adde1f2ac7dd273ffffff73ff0f55 */\
/* sqr(t[4], t[4]); */              /*  299: 3f6644ca94f99197bf70a364821b1dd7b5ea4e15bbc3e558fba4e7fffffee7fe1eaa */\
/* sqr(t[4], t[4]); */              /*  300: 7ecc899529f3232f7ee146c904363baf6bd49c2b7787cab1f749cffffffdcffc3d54 */\
/* sqr(t[4], t[4]); */              /*  301: fd99132a53e6465efdc28d92086c775ed7a93856ef0f9563ee939ffffffb9ff87aa8 */\
/* sqr(t[4], t[4]); */              /*  302: 1fb322654a7cc8cbdfb851b2410d8eebdaf5270adde1f2ac7dd273ffffff73ff0f550 */\
/* sqr(t[4], t[4]); */              /*  303: 3f6644ca94f99197bf70a364821b1dd7b5ea4e15bbc3e558fba4e7fffffee7fe1eaa0 */\
/* sqr(t[4], t[4]); */              /*  304: 7ecc899529f3232f7ee146c904363baf6bd49c2b7787cab1f749cffffffdcffc3d540 */\
/* sqr(t[4], t[4]); */              /*  305: fd99132a53e6465efdc28d92086c775ed7a93856ef0f9563ee939ffffffb9ff87aa80 */\
/* sqr(t[4], t[4]); */              /*  306: 1fb322654a7cc8cbdfb851b2410d8eebdaf5270adde1f2ac7dd273ffffff73ff0f5500 */\
/* sqr(t[4], t[4]); */              /*  307: 3f6644ca94f99197bf70a364821b1dd7b5ea4e15bbc3e558fba4e7fffffee7fe1eaa00 */\
/* sqr(t[4], t[4]); */              /*  308: 7ecc899529f3232f7ee146c904363baf6bd49c2b7787cab1f749cffffffdcffc3d5400 */\
/* sqr(t[4], t[4]); */              /*  309: fd99132a53e6465efdc28d92086c775ed7a93856ef0f9563ee939ffffffb9ff87aa800 */\
/* sqr(t[4], t[4]); */              /*  310: 1fb322654a7cc8cbdfb851b2410d8eebdaf5270adde1f2ac7dd273ffffff73ff0f55000 */\
/* sqr(t[4], t[4]); */              /*  311: 3f6644ca94f99197bf70a364821b1dd7b5ea4e15bbc3e558fba4e7fffffee7fe1eaa000 */\
/* sqr(t[4], t[4]); */              /*  312: 7ecc899529f3232f7ee146c904363baf6bd49c2b7787cab1f749cffffffdcffc3d54000 */\
/* sqr(t[4], t[4]); */              /*  313: fd99132a53e6465efdc28d92086c775ed7a93856ef0f9563ee939ffffffb9ff87aa8000 */\
/* sqr(t[4], t[4]); */              /*  314: 1fb322654a7cc8cbdfb851b2410d8eebdaf5270adde1f2ac7dd273ffffff73ff0f550000 */\
/* sqr(t[4], t[4]); */              /*  315: 3f6644ca94f99197bf70a364821b1dd7b5ea4e15bbc3e558fba4e7fffffee7fe1eaa0000 */\
/* sqr(t[4], t[4]); */              /*  316: 7ecc899529f3232f7ee146c904363baf6bd49c2b7787cab1f749cffffffdcffc3d540000 */\
/* sqr(t[4], t[4]); */              /*  317: fd99132a53e6465efdc28d92086c775ed7a93856ef0f9563ee939ffffffb9ff87aa80000 */\
/* sqr(t[4], t[4]); */              /*  318: 1fb322654a7cc8cbdfb851b2410d8eebdaf5270adde1f2ac7dd273ffffff73ff0f5500000 */\
/* sqr(t[4], t[4]); */              /*  319: 3f6644ca94f99197bf70a364821b1dd7b5ea4e15bbc3e558fba4e7fffffee7fe1eaa00000 */\
/* sqr(t[4], t[4]); */              /*  320: 7ecc899529f3232f7ee146c904363baf6bd49c2b7787cab1f749cffffffdcffc3d5400000 */\
/* sqr(t[4], t[4]); */              /*  321: fd99132a53e6465efdc28d92086c775ed7a93856ef0f9563ee939ffffffb9ff87aa800000 */\
/* sqr(t[4], t[4]); */              /*  322: 1fb322654a7cc8cbdfb851b2410d8eebdaf5270adde1f2ac7dd273ffffff73ff0f55000000 */\
/* sqr(t[4], t[4]); */              /*  323: 3f6644ca94f99197bf70a364821b1dd7b5ea4e15bbc3e558fba4e7fffffee7fe1eaa000000 */\
/* sqr(t[4], t[4]); */              /*  324: 7ecc899529f3232f7ee146c904363baf6bd49c2b7787cab1f749cffffffdcffc3d54000000 */\
/* sqr(t[4], t[4]); */              /*  325: fd99132a53e6465efdc28d92086c775ed7a93856ef0f9563ee939ffffffb9ff87aa8000000 */\
/* sqr(t[4], t[4]); */              /*  326: 1fb322654a7cc8cbdfb851b2410d8eebdaf5270adde1f2ac7dd273ffffff73ff0f550000000 */\
/* sqr(t[4], t[4]); */              /*  327: 3f6644ca94f99197bf70a364821b1dd7b5ea4e15bbc3e558fba4e7fffffee7fe1eaa0000000 */\
/* sqr(t[4], t[4]); */              /*  328: 7ecc899529f3232f7ee146c904363baf6bd49c2b7787cab1f749cffffffdcffc3d540000000 */\
/* sqr(t[4], t[4]); */              /*  329: fd99132a53e6465efdc28d92086c775ed7a93856ef0f9563ee939ffffffb9ff87aa80000000 */\
/* sqr(t[4], t[4]); */              /*  330: 1fb322654a7cc8cbdfb851b2410d8eebdaf5270adde1f2ac7dd273ffffff73ff0f5500000000 */\
sqr_n_mul(t[4], t[4], 32, t[3]);    /*  331: 1fb322654a7cef706cd40a3c157b538b00d6ce42d3c49004eb2ac2acaaa9e7ff0f54ffff5555 */\
/* sqr(t[3], t[4]); */              /*  332: 3f6644ca94f9dee0d9a814782af6a71601ad9c85a7892009d65585595553cffe1ea9fffeaaaa */\
/* sqr(t[3], t[3]); */              /*  333: 7ecc899529f3bdc1b35028f055ed4e2c035b390b4f124013acab0ab2aaa79ffc3d53fffd5554 */\
/* sqr(t[3], t[3]); */              /*  334: fd99132a53e77b8366a051e0abda9c5806b672169e24802759561565554f3ff87aa7fffaaaa8 */\
/* sqr(t[3], t[3]); */              /*  335: 1fb322654a7cef706cd40a3c157b538b00d6ce42d3c49004eb2ac2acaaa9e7ff0f54ffff55550 */\
/* sqr(t[3], t[3]); */              /*  336: 3f6644ca94f9dee0d9a814782af6a71601ad9c85a7892009d65585595553cffe1ea9fffeaaaa0 */\
/* sqr(t[3], t[3]); */              /*  337: 7ecc899529f3bdc1b35028f055ed4e2c035b390b4f124013acab0ab2aaa79ffc3d53fffd55540 */\
/* sqr(t[3], t[3]); */              /*  338: fd99132a53e77b8366a051e0abda9c5806b672169e24802759561565554f3ff87aa7fffaaaa80 */\
/* sqr(t[3], t[3]); */              /*  339: 1fb322654a7cef706cd40a3c157b538b00d6ce42d3c49004eb2ac2acaaa9e7ff0f54ffff555500 */\
/* sqr(t[3], t[3]); */              /*  340: 3f6644ca94f9dee0d9a814782af6a71601ad9c85a7892009d65585595553cffe1ea9fffeaaaa00 */\
/* sqr(t[3], t[3]); */              /*  341: 7ecc899529f3bdc1b35028f055ed4e2c035b390b4f124013acab0ab2aaa79ffc3d53fffd555400 */\
/* sqr(t[3], t[3]); */              /*  342: fd99132a53e77b8366a051e0abda9c5806b672169e24802759561565554f3ff87aa7fffaaaa800 */\
/* sqr(t[3], t[3]); */              /*  343: 1fb322654a7cef706cd40a3c157b538b00d6ce42d3c49004eb2ac2acaaa9e7ff0f54ffff5555000 */\
/* sqr(t[3], t[3]); */              /*  344: 3f6644ca94f9dee0d9a814782af6a71601ad9c85a7892009d65585595553cffe1ea9fffeaaaa000 */\
/* sqr(t[3], t[3]); */              /*  345: 7ecc899529f3bdc1b35028f055ed4e2c035b390b4f124013acab0ab2aaa79ffc3d53fffd5554000 */\
/* sqr(t[3], t[3]); */              /*  346: fd99132a53e77b8366a051e0abda9c5806b672169e24802759561565554f3ff87aa7fffaaaa8000 */\
sqr_n_mul(t[3], t[4], 15, t[2]);    /*  347: fd99132a53e77b8366a051e0abda9c5806b672169e24802759561565554f3ffaaaaaaaa55555555 */\
/* sqr(t[2], t[3]); */              /*  348: 1fb322654a7cef706cd40a3c157b538b00d6ce42d3c49004eb2ac2acaaa9e7ff55555554aaaaaaaa */\
/* sqr(t[2], t[2]); */              /*  349: 3f6644ca94f9dee0d9a814782af6a71601ad9c85a7892009d65585595553cffeaaaaaaa955555554 */\
sqr_n_mul(t[2], t[3], 2, t[3]);     /*  350: 4f3fd5fd3a3856991012199635b450db821903a7116b680c4beae6afaaa8c3fe55555553aaaaaaa9 */\
/* sqr(t[2], t[2]); */              /*  351: 9e7fabfa7470ad322024332c6b68a1b70432074e22d6d01897d5cd5f555187fcaaaaaaa755555552 */\
/* sqr(t[2], t[2]); */              /*  352: 13cff57f4e8e15a6440486658d6d1436e08640e9c45ada0312fab9abeaaa30ff95555554eaaaaaaa4 */\
sqr_n_mul(t[2], t[2], 2, t[3]);     /*  353: 14cd8e9278e1fd21c76b26b76e18eed3388cf75bdaf8fe833a540fc14fff803f8fffffff8fffffff9 */\
/* sqr(t[4], t[2]); */              /*  354: 299b1d24f1c3fa438ed64d6edc31dda67119eeb7b5f1fd0674a81f829fff007f1fffffff1fffffff2 */\
/* sqr(t[4], t[4]); */              /*  355: 53363a49e387f4871dac9addb863bb4ce233dd6f6be3fa0ce9503f053ffe00fe3ffffffe3ffffffe4 */\
sqr_n_mul(t[4], t[2], 2, t[2]);     /*  356: 6803c8dc5c69f1a8e517c195267caa201ac0d4cb46dcf89023a44ec68ffd813dcffffffdcffffffdd */\
/* sqr(t[2], t[4]); */              /*  357: d00791b8b8d3e351ca2f832a4cf954403581a9968db9f12047489d8d1ffb027b9ffffffb9ffffffba */\
/* sqr(t[2], t[2]); */              /*  358: 1a00f237171a7c6a3945f065499f2a8806b03532d1b73e2408e913b1a3ff604f73ffffff73ffffff74 */\
/* sqr(t[2], t[2]); */              /*  359: 3401e46e2e34f8d4728be0ca933e55100d606a65a36e7c4811d2276347fec09ee7fffffee7fffffee8 */\
/* sqr(t[2], t[2]); */              /*  360: 6803c8dc5c69f1a8e517c195267caa201ac0d4cb46dcf89023a44ec68ffd813dcffffffdcffffffdd0 */\
/* sqr(t[2], t[2]); */              /*  361: d00791b8b8d3e351ca2f832a4cf954403581a9968db9f12047489d8d1ffb027b9ffffffb9ffffffba0 */\
/* sqr(t[2], t[2]); */              /*  362: 1a00f237171a7c6a3945f065499f2a8806b03532d1b73e2408e913b1a3ff604f73ffffff73ffffff740 */\
/* sqr(t[2], t[2]); */              /*  363: 3401e46e2e34f8d4728be0ca933e55100d606a65a36e7c4811d2276347fec09ee7fffffee7fffffee80 */\
/* sqr(t[2], t[2]); */              /*  364: 6803c8dc5c69f1a8e517c195267caa201ac0d4cb46dcf89023a44ec68ffd813dcffffffdcffffffdd00 */\
/* sqr(t[2], t[2]); */              /*  365: d00791b8b8d3e351ca2f832a4cf954403581a9968db9f12047489d8d1ffb027b9ffffffb9ffffffba00 */\
sqr_n_mul(t[2], t[4], 9, t[3]);     /*  366: d0088f51cbfe373945b2e9ca9eda001ad1d9b04cffd08f44c76ff6e3356057cadffaaaa64aa55550f55 */\
/* sqr(t[2], t[2]); */              /*  367: 1a0111ea397fc6e728b65d3953db40035a3b36099ffa11e898edfedc66ac0af95bff5554c954aaaa1eaa */\
/* sqr(t[2], t[2]); */              /*  368: 340223d472ff8dce516cba72a7b68006b4766c133ff423d131dbfdb8cd5815f2b7feaaa992a955543d54 */\
/* sqr(t[2], t[2]); */              /*  369: 680447a8e5ff1b9ca2d974e54f6d000d68ecd8267fe847a263b7fb719ab02be56ffd55532552aaa87aa8 */\
/* sqr(t[2], t[2]); */              /*  370: d0088f51cbfe373945b2e9ca9eda001ad1d9b04cffd08f44c76ff6e3356057cadffaaaa64aa55550f550 */\
/* sqr(t[2], t[2]); */              /*  371: 1a0111ea397fc6e728b65d3953db40035a3b36099ffa11e898edfedc66ac0af95bff5554c954aaaa1eaa0 */\
/* sqr(t[2], t[2]); */              /*  372: 340223d472ff8dce516cba72a7b68006b4766c133ff423d131dbfdb8cd5815f2b7feaaa992a955543d540 */\
/* sqr(t[2], t[2]); */              /*  373: 680447a8e5ff1b9ca2d974e54f6d000d68ecd8267fe847a263b7fb719ab02be56ffd55532552aaa87aa80 */\
/* sqr(t[2], t[2]); */              /*  374: d0088f51cbfe373945b2e9ca9eda001ad1d9b04cffd08f44c76ff6e3356057cadffaaaa64aa55550f5500 */\
/* sqr(t[2], t[2]); */              /*  375: 1a0111ea397fc6e728b65d3953db40035a3b36099ffa11e898edfedc66ac0af95bff5554c954aaaa1eaa00 */\
/* sqr(t[2], t[2]); */              /*  376: 340223d472ff8dce516cba72a7b68006b4766c133ff423d131dbfdb8cd5815f2b7feaaa992a955543d5400 */\
/* sqr(t[2], t[2]); */              /*  377: 680447a8e5ff1b9ca2d974e54f6d000d68ecd8267fe847a263b7fb719ab02be56ffd55532552aaa87aa800 */\
/* sqr(t[2], t[2]); */              /*  378: d0088f51cbfe373945b2e9ca9eda001ad1d9b04cffd08f44c76ff6e3356057cadffaaaa64aa55550f55000 */\
/* sqr(t[2], t[2]); */              /*  379: 1a0111ea397fc6e728b65d3953db40035a3b36099ffa11e898edfedc66ac0af95bff5554c954aaaa1eaa000 */\
/* sqr(t[2], t[2]); */              /*  380: 340223d472ff8dce516cba72a7b68006b4766c133ff423d131dbfdb8cd5815f2b7feaaa992a955543d54000 */\
/* sqr(t[2], t[2]); */              /*  381: 680447a8e5ff1b9ca2d974e54f6d000d68ecd8267fe847a263b7fb719ab02be56ffd55532552aaa87aa8000 */\
/* sqr(t[2], t[2]); */              /*  382: d0088f51cbfe373945b2e9ca9eda001ad1d9b04cffd08f44c76ff6e3356057cadffaaaa64aa55550f550000 */\
/* sqr(t[2], t[2]); */              /*  383: 1a0111ea397fc6e728b65d3953db40035a3b36099ffa11e898edfedc66ac0af95bff5554c954aaaa1eaa0000 */\
/* sqr(t[2], t[2]); */              /*  384: 340223d472ff8dce516cba72a7b68006b4766c133ff423d131dbfdb8cd5815f2b7feaaa992a955543d540000 */\
/* sqr(t[2], t[2]); */              /*  385: 680447a8e5ff1b9ca2d974e54f6d000d68ecd8267fe847a263b7fb719ab02be56ffd55532552aaa87aa80000 */\
/* sqr(t[2], t[2]); */              /*  386: d0088f51cbfe373945b2e9ca9eda001ad1d9b04cffd08f44c76ff6e3356057cadffaaaa64aa55550f5500000 */\
/* sqr(t[2], t[2]); */              /*  387: 1a0111ea397fc6e728b65d3953db40035a3b36099ffa11e898edfedc66ac0af95bff5554c954aaaa1eaa00000 */\
/* sqr(t[2], t[2]); */              /*  388: 340223d472ff8dce516cba72a7b68006b4766c133ff423d131dbfdb8cd5815f2b7feaaa992a955543d5400000 */\
/* sqr(t[2], t[2]); */              /*  389: 680447a8e5ff1b9ca2d974e54f6d000d68ecd8267fe847a263b7fb719ab02be56ffd55532552aaa87aa800000 */\
/* sqr(t[2], t[2]); */              /*  390: d0088f51cbfe373945b2e9ca9eda001ad1d9b04cffd08f44c76ff6e3356057cadffaaaa64aa55550f55000000 */\
/* sqr(t[2], t[2]); */              /*  391: 1a0111ea397fc6e728b65d3953db40035a3b36099ffa11e898edfedc66ac0af95bff5554c954aaaa1eaa000000 */\
/* sqr(t[2], t[2]); */              /*  392: 340223d472ff8dce516cba72a7b68006b4766c133ff423d131dbfdb8cd5815f2b7feaaa992a955543d54000000 */\
/* sqr(t[2], t[2]); */              /*  393: 680447a8e5ff1b9ca2d974e54f6d000d68ecd8267fe847a263b7fb719ab02be56ffd55532552aaa87aa8000000 */\
/* sqr(t[2], t[2]); */              /*  394: d0088f51cbfe373945b2e9ca9eda001ad1d9b04cffd08f44c76ff6e3356057cadffaaaa64aa55550f550000000 */\
/* sqr(t[2], t[2]); */              /*  395: 1a0111ea397fc6e728b65d3953db40035a3b36099ffa11e898edfedc66ac0af95bff5554c954aaaa1eaa0000000 */\
/* sqr(t[2], t[2]); */              /*  396: 340223d472ff8dce516cba72a7b68006b4766c133ff423d131dbfdb8cd5815f2b7feaaa992a955543d540000000 */\
/* sqr(t[2], t[2]); */              /*  397: 680447a8e5ff1b9ca2d974e54f6d000d68ecd8267fe847a263b7fb719ab02be56ffd55532552aaa87aa80000000 */\
/* sqr(t[2], t[2]); */              /*  398: d0088f51cbfe373945b2e9ca9eda001ad1d9b04cffd08f44c76ff6e3356057cadffaaaa64aa55550f5500000000 */\
sqr_n_mul(t[2], t[2], 32, t[3]);    /*  399: d0088f51cbff34d258dd3db21a5d66bb23ba5c279c2895fb39869507b587b120f55ffff58a9ffffb9ff55555555 */\
/* sqr(t[2], t[2]); */              /*  400: 1a0111ea397fe69a4b1ba7b6434bacd764774b84f38512bf6730d2a0f6b0f6241eabfffeb153ffff73feaaaaaaaa */\
/* sqr(t[2], t[2]); */              /*  401: 340223d472ffcd3496374f6c869759aec8ee9709e70a257ece61a541ed61ec483d57fffd62a7fffee7fd55555554 */\
/* sqr(t[2], t[2]); */              /*  402: 680447a8e5ff9a692c6e9ed90d2eb35d91dd2e13ce144afd9cc34a83dac3d8907aaffffac54ffffdcffaaaaaaaa8 */\
/* sqr(t[2], t[2]); */              /*  403: d0088f51cbff34d258dd3db21a5d66bb23ba5c279c2895fb39869507b587b120f55ffff58a9ffffb9ff555555550 */\
/* sqr(t[2], t[2]); */              /*  404: 1a0111ea397fe69a4b1ba7b6434bacd764774b84f38512bf6730d2a0f6b0f6241eabfffeb153ffff73feaaaaaaaa0 */\
/* sqr(t[2], t[2]); */              /*  405: 340223d472ffcd3496374f6c869759aec8ee9709e70a257ece61a541ed61ec483d57fffd62a7fffee7fd555555540 */\
/* sqr(t[2], t[2]); */              /*  406: 680447a8e5ff9a692c6e9ed90d2eb35d91dd2e13ce144afd9cc34a83dac3d8907aaffffac54ffffdcffaaaaaaaa80 */\
/* sqr(t[2], t[2]); */              /*  407: d0088f51cbff34d258dd3db21a5d66bb23ba5c279c2895fb39869507b587b120f55ffff58a9ffffb9ff5555555500 */\
/* sqr(t[2], t[2]); */              /*  408: 1a0111ea397fe69a4b1ba7b6434bacd764774b84f38512bf6730d2a0f6b0f6241eabfffeb153ffff73feaaaaaaaa00 */\
/* sqr(t[2], t[2]); */              /*  409: 340223d472ffcd3496374f6c869759aec8ee9709e70a257ece61a541ed61ec483d57fffd62a7fffee7fd5555555400 */\
/* sqr(t[2], t[2]); */              /*  410: 680447a8e5ff9a692c6e9ed90d2eb35d91dd2e13ce144afd9cc34a83dac3d8907aaffffac54ffffdcffaaaaaaaa800 */\
/* sqr(t[2], t[2]); */              /*  411: d0088f51cbff34d258dd3db21a5d66bb23ba5c279c2895fb39869507b587b120f55ffff58a9ffffb9ff55555555000 */\
/* sqr(t[2], t[2]); */              /*  412: 1a0111ea397fe69a4b1ba7b6434bacd764774b84f38512bf6730d2a0f6b0f6241eabfffeb153ffff73feaaaaaaaa000 */\
/* sqr(t[2], t[2]); */              /*  413: 340223d472ffcd3496374f6c869759aec8ee9709e70a257ece61a541ed61ec483d57fffd62a7fffee7fd55555554000 */\
/* sqr(t[2], t[2]); */              /*  414: 680447a8e5ff9a692c6e9ed90d2eb35d91dd2e13ce144afd9cc34a83dac3d8907aaffffac54ffffdcffaaaaaaaa8000 */\
sqr_n_mul(t[2], t[2], 15, t[1]);    /*  415: 680447a8e5ff9a692c6e9ed90d2eb35d91dd2e13ce144afd9cc34a83dac3d8907aaffffac54ffffee7fbfffffffeaaa */\
/* sqr(out, t[2]); */               /*  416: d0088f51cbff34d258dd3db21a5d66bb23ba5c279c2895fb39869507b587b120f55ffff58a9ffffdcff7fffffffd554 */\
/* sqr(out, out); */                /*  417: 1a0111ea397fe69a4b1ba7b6434bacd764774b84f38512bf6730d2a0f6b0f6241eabfffeb153ffffb9feffffffffaaa8 */\
sqr_n_mul(out, t[2], 2, t[0]);      /*  418: 1a0111ea397fe69a4b1ba7b6434bacd764774b84f38512bf6730d2a0f6b0f6241eabfffeb153ffffb9feffffffffaaa9 */\
} while(0)
