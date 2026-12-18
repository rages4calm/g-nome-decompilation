/* G-NOME script resource #8393 (script ordinal 1845)
 * script-image virtual address (relative): 0x000C36FC; size 0x42 (66 bytes)
 * file offset 0x000DCDB1; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(*(uint32_t*)(&g[2065] + (l[0])*4) != 0)) goto L_0C373E;
L_0C3718:
    SPRITE_SEND_MESSAGE(*(uint32_t*)(&g[2065] + (l[0])*4), 8);
