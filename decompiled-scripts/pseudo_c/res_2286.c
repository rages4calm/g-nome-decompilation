/* G-NOME script resource #2286 (script ordinal 750)
 * script-image virtual address (relative): 0x0003C8E4; size 0x276 (630 bytes)
 * file offset 0x00055F99; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] && GetProperty(l[0], 0) < 240)) goto L_03CB5A;
L_03C918:
    l[4] = GetProperty(l[0], 79);
    l[5] = GetProperty(l[0], 85);
    if (!(l[4] && l[5])) goto L_03CB58;
L_03C980:
    l[6] = ARRAY_HEADER_FIELD(l[5], 0) - 1;
    if (!(l[6] == 0)) goto L_03C9DA;
L_03C9C2:
    l[3] = 0;
    goto L_03C9EC;
L_03C9DA:
    l[3] = 1;
L_03C9EC:
    if (!(l[3] <= l[6])) goto L_03CB52;
L_03CA02:
    l[7] = DefaultClumpHealths(l[4], l[3]);
    if (!(l[6] == 0)) goto L_03CA56;
L_03CA3E:
    l[7] = l[7] / 3;
L_03CA56:
    nop();
    nop();
    l[8] = l[7] * l[1] / 100;
    ARRAY_SET(l[5], l[8], l[3], 2);
    ARRAY_SET(l[5], l[8], l[3], 3);
    l[9] = l[7] * l[2] / 100;
    ARRAY_SET(l[5], l[9], l[3], 0);
    ARRAY_SET(l[5], l[9], l[3], 1);
    (*(uint32_t*)(&l[3]))++;
    goto L_03C9EC;
L_03CB52:
    goto L_03CB5A;
L_03CB58:
    nop();
