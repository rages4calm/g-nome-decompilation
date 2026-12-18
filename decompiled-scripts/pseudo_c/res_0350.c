/* G-NOME script resource #350 (script ordinal 61)
 * script-image virtual address (relative): 0x000037FA; size 0x78 (120 bytes)
 * file offset 0x0001CEAF; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=4, mode=0);
    g[1219] = -2;
    SPRITE_SEND_MESSAGE(346, 8);
    g[1220] = 0;
    if (!(g[973])) goto L_003872;
L_003858:
    script_2560(g[973]);
