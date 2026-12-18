/* G-NOME script resource #8355 (script ordinal 1807)
 * script-image virtual address (relative): 0x000C2516; size 0xD6 (214 bytes)
 * file offset 0x000DBBCB; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(8611, g[2053], 0);
    l[1] = ARRAY_GET(l[0], g[2054], 0);
    if (!(g[2055] >= 0)) goto L_0C25EC;
L_0C2580:
    l[2] = ARRAY_GET(l[1], g[2055], 1);
    SPRITE_SEND_MESSAGE(l[2], 1, 0, 0, 0);
    g[2055] = -1;
