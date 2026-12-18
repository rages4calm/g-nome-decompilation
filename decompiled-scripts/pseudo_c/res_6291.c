/* G-NOME script resource #6291 (script ordinal 1445)
 * script-image virtual address (relative): 0x000826D0; size 0x27E (638 bytes)
 * file offset 0x0009BD85; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    FORMAT_STRING(msg=dynstr(8), dest="SGNOME%d.SAV" /* STR 0x85aa = key4+0x5aa */, args=[g[2092]]);
    l[0] = FileOpen(8, 256 | 1 | 2);
    l[8] = FilePutL(l[0], &g[2119], 1);
    nop();
    l[1] = 0;
    l[3] = ARRAY_HEADER_FIELD(6984, 0);
L_082798:
    if (!(l[1] < l[3])) goto L_082928;
L_0827AE:
    l[6] = ARRAY_GET(6984, l[1], 0);
    if (!(l[6] < 30)) goto L_082902;
L_0827EE:
    l[8] = FilePutL(l[0], &l[6], 1);
    nop();
    l[2] = 0;
    l[5] = ARRAY_GET(6984, l[1], 1);
    l[4] = ARRAY_HEADER_FIELD(l[5], 0);
L_08287C:
    if (!(l[2] < l[4])) goto L_0828FC;
L_082892:
    l[7] = ARRAY_GET(l[5], l[2], 0);
    l[8] = FilePutL(l[0], &l[7], 1);
    nop();
    (*(uint32_t*)(&l[2]))++;
    goto L_08287C;
L_0828FC:
    goto L_082914;
L_082902:
    l[1] = l[3];
L_082914:
    (*(uint32_t*)(&l[1]))++;
    goto L_082798;
L_082928:
    FileClose(l[0]);
    return 1; /* VM result state+0x3e1f */
