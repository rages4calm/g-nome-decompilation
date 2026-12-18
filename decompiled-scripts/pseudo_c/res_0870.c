/* G-NOME script resource #870 (script ordinal 185)
 * script-image virtual address (relative): 0x0000DAF2; size 0x146 (326 bytes)
 * file offset 0x000271A7; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = ARRAY_GET(l[2], l[3], 3);
    l[7] = ARRAY_GET(l[2], l[3], 4);
    SPRITE_SEND_MESSAGE(l[6], 12, l[0], l[1], 0);
    SET_SPRITE_LEVEL(l[6], l[7]);
    ARRAY_SET(l[2], -1, l[3], 6);
    ARRAY_SET(l[2], 1, l[3], 5);
    if (!(l[5] == 98)) goto L_00DC14;
L_00DBEA:
    script_872(l[4], l[2], l[3]);
    goto L_00DC38;
L_00DC14:
    script_873(l[4], l[2], l[3]);
