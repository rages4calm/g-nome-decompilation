/* G-NOME script resource #6325 (script ordinal 1452)
 * script-image virtual address (relative): 0x00083E02; size 0x146 (326 bytes)
 * file offset 0x0009D4B7; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_083E5C;
L_083E12:
    SPRITE_SEND_MESSAGE(6376, 18, 0);
    SPRITE_SEND_MESSAGE(6378, 8);
    goto L_083EA0;
L_083E5C:
    SPRITE_SEND_MESSAGE(6378, 18, 0);
    SPRITE_SEND_MESSAGE(6376, 8);
L_083EA0:
    CALL_A5F0(0, 6330, 0, array=[0, 129, 48, 152]);
    CALL_B9D8(array=[0, 129, 48, 152], 6326, 0, 6328, 0);
    CALL_A5F0(0, 6331, 0, array=[53, 129, 102, 152]);
    CALL_B9D8(array=[53, 129, 102, 152], 6327, 0, 6328, 0);
