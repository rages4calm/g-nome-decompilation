/* G-NOME script resource #938 (script ordinal 202)
 * script-image virtual address (relative): 0x0000F2F6; size 0xBC (188 bytes)
 * file offset 0x000289AB; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 94);
    l[2] = 22;
    if (!(l[1])) goto L_00F38E;
L_00F33E:
    l[2] = (l[1] - GetProperty(l[0], 97)) * 100 / l[1];
    l[2] = l[2] / 4;
L_00F38E:
    SPRITE_SEND_MESSAGE(914, 18, l[2]);
