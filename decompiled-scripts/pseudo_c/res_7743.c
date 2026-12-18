/* G-NOME script resource #7743 (script ordinal 1668)
 * script-image virtual address (relative): 0x000ACA5E; size 0xE6 (230 bytes)
 * file offset 0x000C6113; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2080])) goto L_0ACAC6;
L_0ACA6E:
    SPRITE_SEND_MESSAGE(7779, 8);
    SET_UI_TEXT(ui=7780, value=0, fmt="Chat Disabled" /* STR 0x9be7 = key4+0x1be7 */, formatted=0);
    SPRITE_SEND_MESSAGE(7779, 18, 0);
    return; /* halt */
L_0ACAC6:
    SPRITE_SEND_MESSAGE(7779, 8);
    SET_UI_TEXT(ui=7780, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
    SPRITE_SEND_MESSAGE(7779, 18, 0);
    g[2241] = 0;
    CALL_21160(7780, 7744);
