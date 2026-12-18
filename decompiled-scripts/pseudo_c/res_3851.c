/* G-NOME script resource #3851 (script ordinal 1024)
 * script-image virtual address (relative): 0x0005F02C; size 0x90 (144 bytes)
 * file offset 0x000786E1; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_05F03E:
    if (!(l[0] < 20)) goto L_05F0BC;
L_05F054:
    if (!(*(uint32_t*)(&g[1878] + (l[0])*4))) goto L_05F0A8;
L_05F06A:
    script_2276(*(uint32_t*)(&g[1878] + (l[0])*4), 1);
    *(uint32_t*)(&g[1878] + l[0]*4) = 0;
L_05F0A8:
    (*(uint32_t*)(&l[0]))++;
    goto L_05F03E;
