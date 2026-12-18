/* G-NOME script resource #7744 (script ordinal 1669)
 * script-image virtual address (relative): 0x000ACB44; size 0x186 (390 bytes)
 * file offset 0x000C61F9; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2242] == 0)) goto L_0ACCCA;
L_0ACB5A:
    if (!(STRING_LENGTH(32) > 0)) goto L_0ACC80;
L_0ACB7E:
    DPStrToBuf(((uint8_t*)&g[2243] + 0*4), 32, 320);
    l[0] = 1000;
    DPSendMsg(0, 1, l[0], ((uint8_t*)&g[2243] + 0*4), STRING_LENGTH(32) + 1);
    FORMAT_STRING(msg=dynstr(30), dest=dynstr(32), args=[]);
    FORMAT_STRING(msg=dynstr(31), dest=dynstr(21), args=[]);
    script_7762(0);
L_0ACC80:
    SET_UI_TEXT(ui=7780, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
    if (!(g[2241] == 0 && !(g[2080]))) goto L_0ACCCA;
L_0ACCB4:
    CALL_21160(7780, 7744);
