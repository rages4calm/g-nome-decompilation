/* G-NOME script resource #1967 (script ordinal 464)
 * script-image virtual address (relative): 0x0002349E; size 0xD8 (216 bytes)
 * file offset 0x0003CB53; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[2] != 1)) goto L_02350A;
L_0234B4:
    if (!(l[1] == 1)) goto L_0234E6;
L_0234CA:
    script_1969();
    goto L_02350A;
L_0234E6:
    SetProperty(l[0], 23, 0);
L_02350A:
    if (!(l[1] != 1)) goto L_023576;
L_023520:
    if (!(l[2] == 1)) goto L_023552;
L_023536:
    script_1968();
    goto L_023576;
L_023552:
    SetProperty(l[0], 23, 0);
