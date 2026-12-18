/* G-NOME script resource #1232 (script ordinal 241)
 * script-image virtual address (relative): 0x000126B8; size 0x20C (524 bytes)
 * file offset 0x0002BD6D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[1], 93);
    l[3] = 0;
    l[4] = 0;
    l[5] = script_325(l[1], 14);
    if (!(l[5])) goto L_012768;
L_012738:
    script_327(l[1], 14, 0, 0);
    goto L_0128C4;
L_012768:
    if (!(GetProperty(l[1], 78))) goto L_012846;
L_01278C:
    l[5] = script_325(GetProperty(l[1], 78), 14);
    if (!(l[5])) goto L_012816;
L_0127D4:
    script_327(GetProperty(l[1], 78), 14, 0, 0);
    goto L_012840;
L_012816:
    script_327(l[1], 9, 0, 0);
L_012840:
    goto L_0128C4;
L_012846:
    if (!(GetProperty(l[1], 77))) goto L_01289A;
L_01286A:
    script_327(l[1], 9, 0, 0);
    goto L_0128C4;
L_01289A:
    script_327(l[1], 9, 0, 1231);
