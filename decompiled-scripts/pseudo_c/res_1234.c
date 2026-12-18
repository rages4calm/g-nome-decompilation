/* G-NOME script resource #1234 (script ordinal 243)
 * script-image virtual address (relative): 0x000128F8; size 0x5A (90 bytes)
 * file offset 0x0002BFAD; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(l[0], l[1], 3);
    if (!(l[2])) goto L_012952;
L_012932:
    SPRITE_SEND_MESSAGE(l[2], 8);
