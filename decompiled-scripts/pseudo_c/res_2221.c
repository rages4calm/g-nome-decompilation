/* G-NOME script resource #2221 (script ordinal 696)
 * script-image virtual address (relative): 0x0003584E; size 0x154 (340 bytes)
 * file offset 0x0004EF03; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 115);
    l[2] = ARRAY_GET(2216, l[1], 4) - 320;
    l[3] = ARRAY_GET(2216, l[1], 5) - 240;
    if (!(l[0])) goto L_03598C;
L_0358E4:
    script_980(l[0]);
    SPRITE_SEND_MESSAGE(976, 7, 0, 1);
    SPRITE_SEND_MESSAGE(976, 12, l[2], l[3], 0);
    SET_SPRITE_LEVEL(976, 3);
    SPRITE_SEND_MESSAGE(976, 18, 0);
    goto L_0359A2;
L_03598C:
    script_979();
