/* G-NOME script resource #428 (script ordinal 136)
 * script-image virtual address (relative): 0x00008A58; size 0x120 (288 bytes)
 * file offset 0x0002210D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == 500 || l[1] == 570 || l[1] >= 550 && l[1] < 570 || l[1] >= 200 && l[1] <= 270 && l[1] != 260)) goto L_008B78;
L_008AD4:
    if (!(l[1] == 251 || l[1] == 252 || l[1] == 250 || l[1] == 237 || l[1] == 236)) goto L_008B46;
L_008B2E:
    l[2] = 1;
    goto L_008B58;
L_008B46:
    l[2] = 0;
L_008B58:
    script_432(l[0], l[2]);
