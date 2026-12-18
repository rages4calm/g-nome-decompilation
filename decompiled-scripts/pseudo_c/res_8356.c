/* G-NOME script resource #8356 (script ordinal 1808)
 * script-image virtual address (relative): 0x000C25EC; size 0xAC (172 bytes)
 * file offset 0x000DBCA1; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(8611, g[2053], 0);
    if (!(g[2054] >= 0)) goto L_0C2698;
L_0C262C:
    l[1] = ARRAY_GET(l[0], g[2054], 1);
    SPRITE_SEND_MESSAGE(l[1], 1, 0, 0, 0);
    g[2054] = -1;
