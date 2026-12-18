/* G-NOME script resource #8366 (script ordinal 1818)
 * script-image virtual address (relative): 0x000C2A6C; size 0x102 (258 bytes)
 * file offset 0x000DC121; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2141] < 1 || g[2141] > 22)) goto L_0C2B34;
L_0C2A94:
    script_8350();
    SET_UI_TEXT(ui=8537, value=0, fmt="No current game-in-progress to save." /* STR 0x9dd8 = key4+0x1dd8 */, formatted=0);
    g[1259] = script_7748();
    SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0);
    SPRITE_SEND_MESSAGE(8536, 18, 0);
    return; /* halt */
L_0C2B34:
    script_8353(2, 1, 0);
    script_6279();
