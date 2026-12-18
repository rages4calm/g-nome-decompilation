/* G-NOME script resource #9157 (script ordinal 2137)
 * script-image virtual address (relative): 0x000E3EEE; size 0x90 (144 bytes)
 * file offset 0x000FD5A3; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_0E3F00:
    if (!(l[1] < 8)) goto L_0E3F7E;
L_0E3F16:
    script_2343(*(uint32_t*)(&g[53] + (l[1])*4), g[973], 3);
    script_2343(*(uint32_t*)(&g[273] + (l[1])*4), g[973], 3);
    (*(uint32_t*)(&l[1]))++;
    goto L_0E3F00;
