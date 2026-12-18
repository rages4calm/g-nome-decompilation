/* G-NOME script resource #2556 (script ordinal 872)
 * script-image virtual address (relative): 0x0004B892; size 0x1F6 (502 bytes)
 * file offset 0x00064F47; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
    FORMAT_STRING(msg=dynstr(5), dest="GKEY%d.map" /* STR 0x81f3 = key4+0x1f3 */, args=[l[0]]);
    l[6] = FileOpen(5, 256 | 1 | 2);
    if (!(!(l[1]))) goto L_04B942;
L_04B91A:
    nop();
    FileClose(l[6]);
    return 0; /* VM result state+0x3e1f */
L_04B942:
    l[5] = 4165;
    l[2] = FilePutL(l[6], &l[5], 1);
    l[5] = ARRAY_GET(l[1], 0, 3);
L_04B9A8:
    if (!(l[4] < 63)) goto L_04BA62;
L_04B9BE:
    l[5] = 0;
L_04B9D0:
    if (!(l[5] < 8)) goto L_04BA4E;
L_04B9E6:
    l[3] = ARRAY_GET(l[1], l[4], l[5]);
    l[2] = FilePutL(l[6], &l[3], 1);
    (*(uint32_t*)(&l[5]))++;
    goto L_04B9D0;
L_04BA4E:
    (*(uint32_t*)(&l[4]))++;
    goto L_04B9A8;
L_04BA62:
    FileClose(l[6]);
    return 1; /* VM result state+0x3e1f */
