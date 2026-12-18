/* G-NOME script resource #2304 (script ordinal 768)
 * script-image virtual address (relative): 0x0003F4CC; size 0x15A (346 bytes)
 * file offset 0x00058B81; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[2] == -1)) goto L_03F4F6;
L_03F4E4:
    return 1; /* VM result state+0x3e1f */
    goto L_03F61A;
L_03F4F6:
    if (!(l[2] >= 2 && GetProperty(l[0], 0) >= 100)) goto L_03F61A;
L_03F530:
    l[3] = script_2050(l[0], 35);
    if (!(l[3] < 0)) goto L_03F5D4;
L_03F56C:
    SetProperty(l[0], 36, 0);
    SetProperty(l[0], 35, 0);
    script_2064(l[0], 0);
L_03F5D4:
    if (!(script_2063(l[0]) > l[3])) goto L_03F618;
L_03F5F8:
    script_2064(l[0], l[3]);
L_03F618:
    nop();
L_03F61A:
    return 0; /* VM result state+0x3e1f */
