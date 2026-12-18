/* G-NOME script resource #8392 (script ordinal 1844)
 * script-image virtual address (relative): 0x000C36BA; size 0x42 (66 bytes)
 * file offset 0x000DCD6F; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(*(uint32_t*)(&g[2069] + (l[0])*4) != 0)) goto L_0C36FC;
L_0C36D6:
    SPRITE_SEND_MESSAGE(*(uint32_t*)(&g[2069] + (l[0])*4), 8);
