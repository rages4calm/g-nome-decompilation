/* G-NOME script resource #1993 (script ordinal 490)
 * script-image virtual address (relative): 0x00024ED6; size 0x128 (296 bytes)
 * file offset 0x0003E58B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(g[973], 68);
    SetProperty(g[973], 68, l[0]);
    if (!(l[0] == 0)) goto L_024F7E;
L_024F36:
    SetProperty(g[973], 23, 0);
    SetProperty(g[973], 111, 0);
L_024F7E:
    if (!(l[1] != l[0])) goto L_024FFE;
L_024F94:
    if (!(l[0])) goto L_024FD4;
L_024FA4:
    script_334(122, 1, 1, 1);
    goto L_024FFE;
L_024FD4:
    script_334(123, 1, 1, 1);
