/* G-NOME script resource #7405 (script ordinal 1564)
 * script-image virtual address (relative): 0x0009F74A; size 0x2FE (766 bytes)
 * file offset 0x000B8DFF; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = GetProperty(g[973], 11);
    nop();
    nop();
    l[1] = ARRAY_GET(7407, g[2172], 2);
    l[2] = ARRAY_GET(7407, g[2172], 3);
    l[3] = ARRAY_GET(7407, g[2172], 4);
    l[4] = ARRAY_GET(7407, g[2172], 5);
    l[5] = ARRAY_GET(7407, g[2172], 6);
    l[6] = ARRAY_GET(7407, g[2172], 7);
    l[11] = ARRAY_GET(7407, g[2172], 8);
    script_2540(l[11], l[0], l[1], l[2], l[3], l[4], l[5], l[6], 200, 200, &l[9], &l[10]);
    l[7] = 0 - l[9] + 100;
    l[8] = -30 - l[10] + 100;
    if (!(l[9] > 193)) goto L_09F958;
L_09F940:
    l[9] = 193;
    goto L_09F980;
L_09F958:
    if (!(l[9] < 7)) goto L_09F980;
L_09F96E:
    l[9] = 7;
L_09F980:
    if (!(l[10] > 193)) goto L_09F9AE;
L_09F996:
    l[10] = 193;
    goto L_09F9D6;
L_09F9AE:
    if (!(l[10] < 7)) goto L_09F9D6;
L_09F9C4:
    l[10] = 7;
L_09F9D6:
    SPRITE_SEND_MESSAGE(7384, 8);
    SPRITE_SEND_MESSAGE(7384, 12, l[7], l[8], 0);
    SPRITE_SEND_MESSAGE(7384, 18, 0);
