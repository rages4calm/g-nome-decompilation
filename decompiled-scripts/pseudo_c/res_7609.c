/* G-NOME script resource #7609 (script ordinal 1622)
 * script-image virtual address (relative): 0x000A70C2; size 0x1E0 (480 bytes)
 * file offset 0x000C0777; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0A70E6:
    if (!(l[1] < 8)) goto L_0A72A2;
L_0A70FC:
    l[2] = ARRAY_GET(7710, l[1], 0);
    l[3] = ARRAY_GET(7710, l[1], 1);
    l[4] = ARRAY_GET(7710, l[1], 2);
    l[5] = ARRAY_GET(7710, l[1], 3);
    l[6] = ARRAY_GET(7710, l[1], 4);
    l[7] = ARRAY_GET(7710, l[1], 5);
    if (!(g[2191] + l[1] < g[2196])) goto L_0A728E;
L_0A7214:
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0A728E;
L_0A723C:
    SPRITE_SEND_MESSAGE(7627, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(7627, 18, 0);
L_0A728E:
    (*(uint32_t*)(&l[1]))++;
    goto L_0A70E6;
