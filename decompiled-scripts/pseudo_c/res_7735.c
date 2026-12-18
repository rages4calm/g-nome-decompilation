/* G-NOME script resource #7735 (script ordinal 1660)
 * script-image virtual address (relative): 0x000AC06A; size 0x288 (648 bytes)
 * file offset 0x000C571F; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0AC08E:
    if (!(l[1] < 8)) goto L_0AC2F2;
L_0AC0A4:
    l[2] = ARRAY_GET(7928, l[1], 0);
    l[3] = ARRAY_GET(7928, l[1], 1);
    l[4] = ARRAY_GET(7928, l[1], 2);
    l[5] = ARRAY_GET(7928, l[1], 3);
    l[6] = ARRAY_GET(7928, l[1], 4);
    l[7] = ARRAY_GET(7928, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0AC2DE;
L_0AC1C8:
    l[8] = g[2235] + l[1];
    if (!(l[1] + g[2235] < g[2240])) goto L_0AC2DC;
L_0AC1FC:
    if (!(g[2238] != l[8])) goto L_0AC2A2;
L_0AC212:
    g[2238] = l[8];
    SPRITE_SEND_MESSAGE(7785, 8);
    SPRITE_SEND_MESSAGE(7785, 12, l[2] + 120, l[3], 0);
    SPRITE_SEND_MESSAGE(7785, 18, 0);
    goto L_0AC2D6;
L_0AC2A2:
    g[2238] = -1;
    SPRITE_SEND_MESSAGE(7785, 8);
L_0AC2D6:
    goto L_0AC2DE;
L_0AC2DC:
    nop();
L_0AC2DE:
    (*(uint32_t*)(&l[1]))++;
    goto L_0AC08E;
