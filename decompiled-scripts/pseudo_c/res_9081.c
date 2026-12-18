/* G-NOME script resource #9081 (script ordinal 2089)
 * script-image virtual address (relative): 0x000DDAA8; size 0x13A (314 bytes)
 * file offset 0x000F715D; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[53] + (0)*4))) goto L_0DDBE2;
L_0DDAC4:
    insertTask(l[0], 2016, 4, *(uint32_t*)(&g[625] + (0)*4), 100, 200, 0, 0, 0);
    insertTask(l[0], 2016, 3, g[973], 100, 200, 0, 0, 0);
    insertTask(l[0], 2019, 2, g[973], 0, 0, 0, 0, 0);
    script_8318(1, 2);
    script_8318(2, 2);
    g[987] = 17;
