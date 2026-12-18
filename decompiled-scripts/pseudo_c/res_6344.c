/* G-NOME script resource #6344 (script ordinal 1471)
 * script-image virtual address (relative): 0x00085426; size 0x1D4 (468 bytes)
 * file offset 0x0009EADB; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = *(uint32_t*)(l[1]);
    if (!(l[2] == 0 || l[2] == 5 || l[2] == 2 || l[2] == 1)) goto L_0855A0;
L_085484:
    SEQUENCE_STEP(seq=6928, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[2] == 1)) goto L_0854E4;
L_0854AC:
    FORMAT_STRING(msg=dynstr(13), dest="CTRL %s" /* STR 0x85b7 = key4+0x5b7 */, args=[dynstr(13)]);
    goto L_085588;
L_0854E4:
    if (!(l[2] == 2)) goto L_085588;
L_0854FA:
    if (!(l[0] >= 65 & l[0] <= 90 || l[0] >= 48 && l[0] <= 57)) goto L_085556;
L_08553E:
    *(uint32_t*)(l[1]) = 0;
    goto L_085588;
L_085556:
    FORMAT_STRING(msg=dynstr(13), dest="SHFT %s" /* STR 0x85bf = key4+0x5bf */, args=[dynstr(13)]);
L_085588:
    SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
    goto L_0855F6;
L_0855A0:
    if (!(l[2] == 3)) goto L_0855CE;
L_0855B6:
    SEQUENCE_STEP(seq=6929, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    goto L_0855F6;
L_0855CE:
    if (!(l[2] == 4)) goto L_0855F6;
L_0855E4:
    SEQUENCE_STEP(seq=6930, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
L_0855F6:
    nop();
    nop();
