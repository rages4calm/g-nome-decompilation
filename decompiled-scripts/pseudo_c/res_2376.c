/* G-NOME script resource #2376 (script ordinal 831)
 * script-image virtual address (relative): 0x00043E04; size 0xEC (236 bytes)
 * file offset 0x0005D4B9; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SPRITE_SEND_MESSAGE(2391, 12, 0, g[1838], 0);
    SPRITE_SEND_MESSAGE(2393, 12, 0, g[1839], 0);
    SPRITE_SEND_MESSAGE(2391, 18, 0);
    SPRITE_SEND_MESSAGE(2393, 18, 0);
    if (!(g[1840] == 1)) goto L_043EDA;
L_043EBE:
    script_2377();
    goto L_043EF0;
L_043EDA:
    script_2378();
