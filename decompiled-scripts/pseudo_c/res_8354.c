/* G-NOME script resource #8354 (script ordinal 1806)
 * script-image virtual address (relative): 0x000C23C4; size 0x152 (338 bytes)
 * file offset 0x000DBA79; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] != g[2055])) goto L_0C250A;
L_0C23DA:
    if (!(!(g[2116]))) goto L_0C2424;
L_0C23EC:
    DSPlayWave(8404, 10000, 0, 0, 2218, 2000, 1);
L_0C2424:
    l[1] = ARRAY_GET(8611, g[2053], 0);
    l[2] = ARRAY_GET(l[1], g[2054], 0);
    script_8355();
    g[2055] = l[0];
    l[3] = ARRAY_GET(l[2], g[2055], 1);
    SPRITE_SEND_MESSAGE(l[3], 1, 0, 1, 0);
    return 1; /* VM result state+0x3e1f */
    goto L_0C2516;
L_0C250A:
    return 0; /* VM result state+0x3e1f */
