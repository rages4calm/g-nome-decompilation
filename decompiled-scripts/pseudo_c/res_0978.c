/* G-NOME script resource #978 (script ordinal 211)
 * script-image virtual address (relative): 0x00010004; size 0xF8 (248 bytes)
 * file offset 0x000296B9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[2])) goto L_0100E6;
L_010014:
    script_980(g[973]);
    SPRITE_SEND_MESSAGE(976, 7, 0, 1);
    SPRITE_SEND_MESSAGE(976, 12, l[0], l[1], 0);
    l[5] = ARRAY_GET(l[3], l[4], 4);
    SET_SPRITE_LEVEL(976, l[5]);
    SPRITE_SEND_MESSAGE(976, 18, 0);
    goto L_0100FC;
L_0100E6:
    script_979();
