/* G-NOME script resource #6022 (script ordinal 1424)
 * script-image virtual address (relative): 0x0007F61C; size 0x3A (58 bytes)
 * file offset 0x00098CD1; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SET_SPRITE_QUEUE(sprite=6056, queue=6060, mode=0);
    if (!(g[2085] != 0)) goto L_07F656;
L_07F640:
    CALL_SCRIPT_INDIRECT(g[2085]);
