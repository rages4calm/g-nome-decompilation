/* G-NOME script resource #5067 (script ordinal 1216)
 * script-image virtual address (relative): 0x0006E526; size 0x62 (98 bytes)
 * file offset 0x00087BDB; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2076])) goto L_06E588;
L_06E536:
    SPRITE_SEND_MESSAGE(5037, 8);
    SPRITE_SEND_MESSAGE(5061, 8);
    CONFIG_SET(9, 0);
