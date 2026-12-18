/* G-NOME script resource #2106 (script ordinal 601)
 * script-image virtual address (relative): 0x0002F35A; size 0xAC (172 bytes)
 * file offset 0x00048A0F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || l[1] < 2000)) goto L_02F388;
L_02F37C:
    return 0; /* VM result state+0x3e1f */
L_02F388:
    SetProperty(l[0], 40, l[1]);
    if (!(GetProperty(l[0], 114) > l[1])) goto L_02F3FA;
L_02F3D6:
    SetProperty(l[0], 114, l[1]);
L_02F3FA:
    return l[1]; /* VM result state+0x3e1f */
