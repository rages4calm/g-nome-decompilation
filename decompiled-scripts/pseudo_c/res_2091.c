/* G-NOME script resource #2091 (script ordinal 586)
 * script-image virtual address (relative): 0x0002E62A; size 0x124 (292 bytes)
 * file offset 0x00047CDF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) == 260)) goto L_02E734;
L_02E654:
    LinkModel(l[0], 0);
    l[1] = GetProperty(l[0], 5);
    if (!(l[1])) goto L_02E6C4;
L_02E6AA:
    DELETE_RESOURCE(l[1]);
L_02E6C4:
    l[1] = GetProperty(l[0], 4);
    if (!(l[1])) goto L_02E714;
L_02E6FA:
    DELETE_RESOURCE(l[1]);
L_02E714:
    DELETE_RESOURCE(l[0]);
    goto L_02E74E;
L_02E734:
    script_2084(l[0]);
