/* G-NOME script resource #1970 (script ordinal 467)
 * script-image virtual address (relative): 0x000235F4; size 0x84 (132 bytes)
 * file offset 0x0003CCA9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1819] < 7500)) goto L_023638;
L_02360A:
    g[1819] = &g[1819] + 7500;
    SetCameraYaw(g[1819]);
L_023638:
    script_1226(g[973]);
    if (!(g[1819])) goto L_023678;
L_023662:
    script_1225();
