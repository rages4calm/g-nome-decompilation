/* G-NOME script resource #2308 (script ordinal 772)
 * script-image virtual address (relative): 0x0003FB30; size 0x110 (272 bytes)
 * file offset 0x000591E5; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 94);
    l[3] = l[1] / 10;
    if (!(!(l[3]))) goto L_03FB92;
L_03FB80:
    l[3] = 1;
L_03FB92:
    l[2] = &l[2] - l[3];
    if (!(l[2] < 0)) goto L_03FBCE;
L_03FBBC:
    l[2] = 0;
L_03FBCE:
    SetProperty(l[0], 94, l[2]);
    if (!(GetProperty(l[0], 97) > l[2])) goto L_03FC40;
L_03FC1C:
    SetProperty(l[0], 97, l[2]);
