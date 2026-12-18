/* G-NOME script resource #9109 (script ordinal 2104)
 * script-image virtual address (relative): 0x000DFFF8; size 0xB6 (182 bytes)
 * file offset 0x000F96AD; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0E00AE;
L_0E000E:
    script_8318(1, 2);
    script_2123(*(uint32_t*)(&g[1214] + (1)*4), g[357], g[359], 4, 0);
    script_2130(g[357]);
    script_314(9094, 0);
    g[2481] = 1;
