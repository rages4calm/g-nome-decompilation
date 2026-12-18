/* G-NOME script resource #1971 (script ordinal 468)
 * script-image virtual address (relative): 0x00023678; size 0x86 (134 bytes)
 * file offset 0x0003CD2D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1819] > -7500)) goto L_0236BE;
L_023690:
    g[1819] = &g[1819] - 7500;
    SetCameraYaw(g[1819]);
L_0236BE:
    script_1226(g[973]);
    if (!(g[1819])) goto L_0236FE;
L_0236E8:
    script_1225();
