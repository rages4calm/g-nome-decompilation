/* G-NOME script resource #6329 (script ordinal 1456)
 * script-image virtual address (relative): 0x00084010; size 0xFE (254 bytes)
 * file offset 0x0009D6C5; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(6378, 8);
    SPRITE_SEND_MESSAGE(6376, 8);
    CALL_A5F0(0, 0, 0, array=[0, 129, 48, 152]);
    CALL_A5F0(0, 0, 0, array=[53, 129, 102, 152]);
    CALL_B9D8(array=[0, 129, 48, 152], 0, 0, 0, 0);
    CALL_B9D8(array=[53, 129, 102, 152], 0, 0, 0, 0);
    script_6328();
