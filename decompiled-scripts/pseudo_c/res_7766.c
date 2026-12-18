/* G-NOME script resource #7766 (script ordinal 1691)
 * script-image virtual address (relative): 0x000AFF58; size 0x192 (402 bytes)
 * file offset 0x000C960D; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2430] = 1;
    if (!(g[2190] == 1)) goto L_0AFFA8;
L_0AFF80:
    script_7551();
    g[2190] = 0;
L_0AFFA8:
    script_8353(0, 1, 0);
    script_7716();
    g[2240] = DPEnumPlayers(30, 31, 7731);
    script_7732();
    SET_UI_TEXT(ui=8537, value=0, fmt="You are the new Host." /* STR 0x9cfb = key4+0x1cfb */, formatted=0);
    g[1259] = script_7748();
    SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0);
    SPRITE_SEND_MESSAGE(8536, 18, 0);
    script_334(75, 0, 0, 1);
    script_7717();
