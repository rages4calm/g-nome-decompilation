/* G-NOME script resource #2293 (script ordinal 757)
 * script-image virtual address (relative): 0x0003DB9C; size 0x162 (354 bytes)
 * file offset 0x00057251; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1])) goto L_03DCF2;
L_03DBAC:
    l[6] = 1;
    l[4] = ARRAY_HEADER_FIELD(l[1], 0);
    l[3] = ARRAY_HEADER_FIELD(l[1], 1);
L_03DC0A:
    if (!(l[6] < l[4])) goto L_03DCF2;
L_03DC20:
    l[7] = 0;
L_03DC32:
    if (!(l[7] < l[3])) goto L_03DCDE;
L_03DC48:
    l[5] = ARRAY_GET(l[1], l[6], l[7]);
    if (!(l[5] == l[0])) goto L_03DC9C;
L_03DC88:
    nop();
    return l[6]; /* VM result state+0x3e1f */
    goto L_03DCD8;
L_03DC9C:
    if (!(l[5] == 1000)) goto L_03DCCA;
L_03DCB2:
    l[7] = l[3];
    goto L_03DCD8;
L_03DCCA:
    (*(uint32_t*)(&l[7]))++;
L_03DCD8:
    goto L_03DC32;
L_03DCDE:
    (*(uint32_t*)(&l[6]))++;
    goto L_03DC0A;
L_03DCF2:
    return 1000; /* VM result state+0x3e1f */
