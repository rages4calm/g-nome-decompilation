/* G-NOME script resource #7957 (script ordinal 1708)
 * script-image virtual address (relative): 0x000B593A; size 0x262 (610 bytes)
 * file offset 0x000CEFEF; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = *(uint32_t*)(&g[2243] + (1)*4);
    l[3] = *(uint32_t*)(&g[2243] + (2)*4);
    l[0] = 0;
    l[2] = -1;
    l[4] = -1;
L_0B59A4:
    if (!(l[0] < g[2240])) goto L_0B5A48;
L_0B59BA:
    l[5] = ARRAY_GET(7929, l[0], 0);
    if (!(l[1] == l[5])) goto L_0B5A0C;
L_0B59FA:
    l[2] = l[0];
L_0B5A0C:
    if (!(l[3] == l[5])) goto L_0B5A34;
L_0B5A22:
    l[4] = l[0];
L_0B5A34:
    (*(uint32_t*)(&l[0]))++;
    goto L_0B59A4;
L_0B5A48:
    SEQUENCE_STEP(seq=7940, callback=7965, index_var=l[2], call_on_wrap=1, increment=0);
    SET_UI_TEXT(ui=8089, value=0, fmt=dynstr(30), formatted=0);
    if (!(l[3] == -1)) goto L_0B5ACE;
L_0B5A84:
    FORMAT_STRING(msg=dynstr(30), dest="ALL" /* STR 0x9d57 = key4+0x1d57 */, args=[]);
    SET_UI_TEXT(ui=8090, value=0, fmt=dynstr(30), formatted=0);
    goto L_0B5B12;
L_0B5ACE:
    FORMAT_STRING(msg=dynstr(30), dest="TEAM" /* STR 0x9d5b = key4+0x1d5b */, args=[]);
    SET_UI_TEXT(ui=8090, value=0, fmt=dynstr(30), formatted=0);
L_0B5B12:
    FORMAT_STRING(msg=dynstr(35), dest=dynstr(30), args=[]);
    DPBufToStr(35, ((uint8_t*)&g[2243] + 3*4), 42 + 1);
    SET_UI_TEXT(ui=8091, value=0, fmt=dynstr(35), formatted=0);
    script_7960();
