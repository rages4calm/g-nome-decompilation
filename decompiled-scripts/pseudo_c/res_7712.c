/* G-NOME script resource #7712 (script ordinal 1637)
 * script-image virtual address (relative): 0x000A9D52; size 0xAC (172 bytes)
 * file offset 0x000C3407; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2349]))) goto L_0A9DFE;
L_0A9D64:
    SCHEDULE_CALLBACK(id=15, a1=7712, a2=2000, arg4=0);
    SET_UI_TEXT(ui=8537, value=0, fmt=" Waiting for reply from Host." /* STR 0x9ba1 = key4+0x1ba1 */, formatted=0);
    g[1259] = script_7748();
    SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0);
    SPRITE_SEND_MESSAGE(8536, 18, 0);
