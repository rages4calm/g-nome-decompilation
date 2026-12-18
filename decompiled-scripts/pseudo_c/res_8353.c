/* G-NOME script resource #8353 (script ordinal 1805)
 * script-image virtual address (relative): 0x000C2160; size 0x264 (612 bytes)
 * file offset 0x000DB815; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[2] || l[0] != g[2054] || g[2055] >= 0)) goto L_0C23B8;
L_0C2192:
    script_8342();
    if (!(!(g[2116]))) goto L_0C21F2;
L_0C21BA:
    DSPlayWave(8404, 10000, 0, 0, 2218, 2000, 1);
L_0C21F2:
    l[3] = ARRAY_GET(8611, g[2053], 0);
    if (!(g[2054] >= 0)) goto L_0C22CA;
L_0C2232:
    if (!(l[1] || !(SPRITE_IS_VISIBLE(8577)))) goto L_0C2272;
L_0C225C:
    script_8311();
L_0C2272:
    l[4] = ARRAY_GET(l[3], g[2054], 1);
    SPRITE_SEND_MESSAGE(l[4], 1, 0, 0, 0);
L_0C22CA:
    if (!(g[2055] >= 0 && l[1])) goto L_0C2302;
L_0C22EC:
    script_8311();
L_0C2302:
    g[2054] = l[0];
    g[2055] = -1;
    l[4] = ARRAY_GET(l[3], g[2054], 1);
    SPRITE_SEND_MESSAGE(l[4], 1, 0, 1, 0);
    if (!(l[1])) goto L_0C23A6;
L_0C2390:
    script_8310();
L_0C23A6:
    return 1; /* VM result state+0x3e1f */
    goto L_0C23C4;
L_0C23B8:
    return 0; /* VM result state+0x3e1f */
