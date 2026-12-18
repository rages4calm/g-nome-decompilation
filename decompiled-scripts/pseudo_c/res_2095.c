/* G-NOME script resource #2095 (script ordinal 590)
 * script-image virtual address (relative): 0x0002EA9C; size 0x17C (380 bytes)
 * file offset 0x00048151; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 115, l[1]);
    SetProperty(l[0], 54, 0);
    SetProperty(l[0], 113, 0);
    if (!(l[2] == -1 || l[2] == -1000 || l[2] == 1)) goto L_02EB6C;
L_02EB42:
    script_2097(l[0], 0, l[2]);
    goto L_02EC18;
L_02EB6C:
    if (!(!(g[982]) && l[2] == g[1])) goto L_02EBB8;
L_02EB8E:
    script_2097(l[0], l[2], 1);
    goto L_02EC18;
L_02EBB8:
    if (!(l[2])) goto L_02EBF4;
L_02EBC8:
    script_2097(l[0], l[2], -1);
    goto L_02EC18;
L_02EBF4:
    script_2097(l[0], 0, 0);
