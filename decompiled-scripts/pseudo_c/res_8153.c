/* G-NOME script resource #8153 (script ordinal 1736)
 * script-image virtual address (relative): 0x000BB304; size 0x2A6 (678 bytes)
 * file offset 0x000D49B9; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[2] = FileOpen(40366, 128 | 1);
    l[3] = ARRAY_GET(g[2398], g[2411], 4);
    l[5] = FileSeek(l[2], l[3], 0);
    l[4] = ARRAY_GET(g[2398], g[2411], 5);
    if (!(l[3] >= 0)) goto L_0BB534;
L_0BB3D6:
    if (!(l[0] < 17)) goto L_0BB52E;
L_0BB3EC:
    SEQUENCE_STEP(seq=8196, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SEQUENCE_STEP(seq=8197, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    if (!(l[0] < l[4])) goto L_0BB4B2;
L_0BB426:
    l[5] = FileGetC(l[2], &l[6], 1);
    FORMAT_STRING(msg=dynstr(38), dest=conststr(0x43 @+0x43, unresolved), args=[]);
    l[5] = FileRead(l[2], 38, l[6]);
    goto L_0BB4E4;
L_0BB4B2:
    FORMAT_STRING(msg=dynstr(38), dest=conststr(0x43 @+0x43, unresolved), args=[]);
L_0BB4E4:
    SET_UI_TEXT(ui=g[2421], value=0, fmt=dynstr(38), formatted=0);
    SPRITE_SEND_MESSAGE(g[2422], 18, 0);
    (*(uint32_t*)(&l[0]))++;
    goto L_0BB3D6;
L_0BB52E:
    goto L_0BB590;
L_0BB534:
    if (!(l[0] < 17)) goto L_0BB590;
L_0BB54A:
    SEQUENCE_STEP(seq=8196, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2422], 8);
    (*(uint32_t*)(&l[0]))++;
    goto L_0BB534;
L_0BB590:
    FileClose(l[2]);
