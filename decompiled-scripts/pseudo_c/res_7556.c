/* G-NOME script resource #7556 (script ordinal 1608)
 * script-image virtual address (relative): 0x000A5174; size 0x2A0 (672 bytes)
 * file offset 0x000BE829; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0A5198:
    if (!(l[1] < 8)) goto L_0A5414;
L_0A51AE:
    l[2] = ARRAY_GET(7581, l[1], 0);
    l[3] = ARRAY_GET(7581, l[1], 1);
    l[4] = ARRAY_GET(7581, l[1], 2);
    l[5] = ARRAY_GET(7581, l[1], 3);
    l[6] = ARRAY_GET(7581, l[1], 4);
    l[7] = ARRAY_GET(7581, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0A5400;
L_0A52D2:
    l[8] = g[2182] + l[1];
    if (!(l[1] + g[2182] < g[2189])) goto L_0A53FE;
L_0A5306:
    g[2185] = l[8];
    g[2141] = ARRAY_GET(g[2187], g[2185], 0);
    g[2118] = g[2141];
    SPRITE_SEND_MESSAGE(7570, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(7570, 18, 0);
    g[982] = 1;
    ARRAY_SET(8619, 8617, 0, 0);
    script_8310();
    goto L_0A5400;
L_0A53FE:
    nop();
L_0A5400:
    (*(uint32_t*)(&l[1]))++;
    goto L_0A5198;
