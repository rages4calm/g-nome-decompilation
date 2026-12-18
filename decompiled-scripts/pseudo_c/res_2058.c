/* G-NOME script resource #2058 (script ordinal 553)
 * script-image virtual address (relative): 0x0002BFD2; size 0x18E (398 bytes)
 * file offset 0x00045687; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 97);
    l[2] = &l[2] + l[1];
    if (!(l[2] < 0)) goto L_02C034;
L_02C022:
    l[2] = 0;
L_02C034:
    if (!(l[2] > GetProperty(l[0], 94))) goto L_02C084;
L_02C05E:
    l[2] = GetProperty(l[0], 94);
L_02C084:
    SetProperty(l[0], 97, l[2]);
    if (!(l[0] == g[973])) goto L_02C124;
L_02C0BE:
    script_2291(l[0], GetProperty(l[0], 10), 0, 0, 0, 0);
    script_879(l[0]);
    goto L_02C154;
L_02C124:
    if (!(l[0] == g[1811])) goto L_02C154;
L_02C13A:
    script_880(g[973]);
L_02C154:
    return l[2]; /* VM result state+0x3e1f */
