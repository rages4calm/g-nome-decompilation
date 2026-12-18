/* G-NOME script resource #965 (script ordinal 205)
 * script-image virtual address (relative): 0x0000F4AC; size 0xBC (188 bytes)
 * file offset 0x00028B61; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 96);
    l[2] = 0;
    if (!(l[1])) goto L_00F544;
L_00F4F4:
    l[2] = (l[1] - GetProperty(l[0], 51)) * 100 / l[1];
    l[2] = l[2] / 4;
L_00F544:
    SPRITE_SEND_MESSAGE(941, 18, l[2]);
