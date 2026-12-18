/* G-NOME script resource #8098 (script ordinal 1723)
 * script-image virtual address (relative): 0x000B964E; size 0x18C (396 bytes)
 * file offset 0x000D2D03; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(8108, 8);
    SPRITE_SEND_MESSAGE(8106, 8);
    SPRITE_SEND_MESSAGE(8112, 8);
    SPRITE_SEND_MESSAGE(8110, 8);
    g[2401] = 0;
    g[2407] = 1;
    if (!(g[2408] != 3)) goto L_0B9756;
L_0B9708:
    g[2399] = 8108;
    g[2418] = 8108;
    g[2400] = 8106;
    g[2417] = 8106;
    goto L_0B979E;
L_0B9756:
    g[2399] = 8112;
    g[2418] = 8112;
    g[2400] = 8110;
    g[2417] = 8110;
L_0B979E:
    g[2419] = 0;
    g[2420] = -100;
    script_8099();
