/* G-NOME script resource #2288 (script ordinal 752)
 * script-image virtual address (relative): 0x0003CC90; size 0x160 (352 bytes)
 * file offset 0x00056345; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 85);
    if (!(l[1])) goto L_03CCE6;
L_03CCC6:
    DELETE_RESOURCE(l[1]);
    goto L_03CCE8;
L_03CCE6:
    nop();
L_03CCE8:
    l[1] = GetProperty(l[0], 86);
    if (!(l[1])) goto L_03CD3E;
L_03CD1E:
    DELETE_RESOURCE(l[1]);
    goto L_03CD40;
L_03CD3E:
    nop();
L_03CD40:
    l[1] = GetProperty(l[0], 87);
    if (!(l[1])) goto L_03CD96;
L_03CD76:
    DELETE_RESOURCE(l[1]);
    goto L_03CD98;
L_03CD96:
    nop();
L_03CD98:
    l[1] = GetProperty(l[0], 88);
    if (!(l[1])) goto L_03CDEE;
L_03CDCE:
    DELETE_RESOURCE(l[1]);
    goto L_03CDF0;
L_03CDEE:
    nop();
