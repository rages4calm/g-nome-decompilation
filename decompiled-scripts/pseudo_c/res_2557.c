/* G-NOME script resource #2557 (script ordinal 873)
 * script-image virtual address (relative): 0x0004BA88; size 0x21A (538 bytes)
 * file offset 0x0006513D; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
    FORMAT_STRING(msg=dynstr(5), dest="GKEY%d.map" /* STR 0x81f3 = key4+0x1f3 */, args=[l[0]]);
    l[6] = FileOpen(5, 64 | 1);
    if (!(l[6] == 0)) goto L_04BB36;
L_04BB0E:
    nop();
    FileClose(l[6]);
    return 0; /* VM result state+0x3e1f */
L_04BB36:
    l[2] = FileGetL(l[6], &l[5], 1);
    if (!(l[5] != 4165)) goto L_04BB82;
L_04BB76:
    return 0; /* VM result state+0x3e1f */
L_04BB82:
    if (!(!(l[1]))) goto L_04BBBC;
L_04BB94:
    nop();
    FileClose(l[6]);
    return 0; /* VM result state+0x3e1f */
L_04BBBC:
    if (!(l[4] < 63)) goto L_04BC7C;
L_04BBD2:
    l[5] = 0;
L_04BBE4:
    if (!(l[5] < 8)) goto L_04BC68;
L_04BBFA:
    l[2] = FileGetL(l[6], &l[3], 1);
    l[3] = ARRAY_SET(l[1], l[3], l[4], l[5]);
    (*(uint32_t*)(&l[5]))++;
    goto L_04BBE4;
L_04BC68:
    (*(uint32_t*)(&l[4]))++;
    goto L_04BBBC;
L_04BC7C:
    FileClose(l[6]);
    return 1; /* VM result state+0x3e1f */
