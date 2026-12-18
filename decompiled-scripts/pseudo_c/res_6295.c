/* G-NOME script resource #6295 (script ordinal 1449)
 * script-image virtual address (relative): 0x00082CA2; size 0x12A (298 bytes)
 * file offset 0x0009C357; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    if (!(!(g[2094]))) goto L_082DCC;
L_082CC6:
    if (!(l[0] < -98)) goto L_082CF8;
L_082CDE:
    l[0] = -98;
    goto L_082D20;
L_082CF8:
    if (!(l[0] > 49)) goto L_082D20;
L_082D0E:
    l[0] = 49;
L_082D20:
    l[1] = l[0] - -98;
    l[2] = 49 - -98;
    l[4] = (20 - 8) * l[1] / l[2];
    if (!(l[4] != g[2089])) goto L_082DCC;
L_082D8E:
    g[2089] = l[4];
    script_6283();
    script_6296();
