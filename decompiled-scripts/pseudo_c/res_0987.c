/* G-NOME script resource #987 (script ordinal 220)
 * script-image virtual address (relative): 0x00010726; size 0x50 (80 bytes)
 * file offset 0x00029DDB; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = script_982(l[0]);
    if (!(l[1])) goto L_010776;
L_010756:
    SPRITE_SEND_MESSAGE(l[1], 8);
