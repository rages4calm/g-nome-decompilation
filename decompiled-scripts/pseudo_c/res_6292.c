/* G-NOME script resource #6292 (script ordinal 1446)
 * script-image virtual address (relative): 0x0008294E; size 0x28A (650 bytes)
 * file offset 0x0009C003; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    FORMAT_STRING(msg=dynstr(8), dest="SGNOME%d.SAV" /* STR 0x85aa = key4+0x5aa */, args=[g[2092]]);
    l[0] = FileOpen(8, 128 | 1 | 2);
    l[8] = FileGetL(l[0], &g[2119], 1);
    nop();
    l[1] = 0;
    l[3] = 23;
L_082A02:
    if (!(l[1] < l[3])) goto L_082BB2;
L_082A18:
    l[6] = ARRAY_GET(6984, l[1], 0);
    l[8] = FileGetL(l[0], &l[9], 1);
    if (!(l[9] != l[6])) goto L_082AA8;
L_082A82:
    FileClose(l[0]);
    return 0; /* VM result state+0x3e1f */
L_082AA8:
    l[6] = l[9];
    nop();
    l[2] = 0;
    l[5] = ARRAY_GET(6984, l[1], 1);
    l[4] = ARRAY_HEADER_FIELD(l[5], 0);
L_082B1E:
    if (!(l[2] < l[4])) goto L_082B9E;
L_082B34:
    l[8] = FileGetL(l[0], &l[7], 1);
    ARRAY_SET(l[5], l[7], l[2], 0);
    nop();
    (*(uint32_t*)(&l[2]))++;
    goto L_082B1E;
L_082B9E:
    (*(uint32_t*)(&l[1]))++;
    goto L_082A02;
L_082BB2:
    FileClose(l[0]);
    return 1; /* VM result state+0x3e1f */
