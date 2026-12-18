/* G-NOME script resource #397 (script ordinal 107)
 * script-image virtual address (relative): 0x00005B4C; size 0xFE (254 bytes)
 * file offset 0x0001F201; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) >= 300)) goto L_005BD2;
L_005B76:
    if (!(l[2] >= 71)) goto L_005BA6;
L_005B8C:
    l[3] = -1;
    goto L_005BCC;
L_005BA6:
    l[3] = GetProperty(l[0], l[2]);
L_005BCC:
    goto L_005BF8;
L_005BD2:
    l[3] = GetProperty(l[0], l[2]);
L_005BF8:
    script_390(l[0], l[1], 0, 4, l[2], l[3], 0, 0, 0, 0, 0, 0);
