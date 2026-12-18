/* G-NOME script resource #6016 (script ordinal 1418)
 * script-image virtual address (relative): 0x0007F312; size 0x3A (58 bytes)
 * file offset 0x000989C7; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SET_SPRITE_QUEUE(sprite=6037, queue=6041, mode=0);
    if (!(g[2083] != 0)) goto L_07F34C;
L_07F336:
    CALL_SCRIPT_INDIRECT(g[2083]);
