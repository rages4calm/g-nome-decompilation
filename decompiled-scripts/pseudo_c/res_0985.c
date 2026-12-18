/* G-NOME script resource #985 (script ordinal 218)
 * script-image virtual address (relative): 0x00010514; size 0x134 (308 bytes)
 * file offset 0x00029BC9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_01062E;
L_010524:
    l[2] = script_982(l[1]);
    if (!(l[2])) goto L_01062E;
L_010554:
    l[3] = script_2053(l[0]);
    RadarClear(l[2]);
    RadarDraw(l[0], l[2], g[1816], l[3], 101, 113, 77, g[1811], 10, GetProperty(l[0], 0) >= 200, GetProperty(l[0], 24), *(uint32_t*)(&g[1233] + (g[1238])*4));
    MakeSpriteDraw(l[2]);
    return; /* halt */
L_01062E:
    script_987(l[1]);
