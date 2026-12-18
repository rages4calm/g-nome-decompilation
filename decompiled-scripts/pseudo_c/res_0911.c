/* G-NOME script resource #911 (script ordinal 199)
 * script-image virtual address (relative): 0x0000F104; size 0xDC (220 bytes)
 * file offset 0x000287B9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_00F118;
L_00F116:
    return; /* halt */
L_00F118:
    l[1] = GetProperty(l[0], 94);
    l[2] = 22;
    if (!(l[1])) goto L_00F1B0;
L_00F160:
    l[2] = (l[1] - GetProperty(l[0], 97)) * 100 / l[1];
    l[2] = l[2] / 4;
L_00F1B0:
    SET_SPRITE_LEVEL(887, 2);
    SPRITE_SEND_MESSAGE(887, 18, l[2]);
