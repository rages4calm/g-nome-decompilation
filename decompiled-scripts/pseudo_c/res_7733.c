/* G-NOME script resource #7733 (script ordinal 1658)
 * script-image virtual address (relative): 0x000ABE6A; size 0x1E0 (480 bytes)
 * file offset 0x000C551F; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0ABE8E:
    if (!(l[1] < 8)) goto L_0AC04A;
L_0ABEA4:
    l[2] = ARRAY_GET(7928, l[1], 0);
    l[3] = ARRAY_GET(7928, l[1], 1);
    l[4] = ARRAY_GET(7928, l[1], 2);
    l[5] = ARRAY_GET(7928, l[1], 3);
    l[6] = ARRAY_GET(7928, l[1], 4);
    l[7] = ARRAY_GET(7928, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0AC036;
L_0ABFC8:
    if (!(g[2235] + l[1] < g[2240])) goto L_0AC036;
L_0ABFE4:
    SPRITE_SEND_MESSAGE(7771, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(7771, 18, 0);
L_0AC036:
    (*(uint32_t*)(&l[1]))++;
    goto L_0ABE8E;
