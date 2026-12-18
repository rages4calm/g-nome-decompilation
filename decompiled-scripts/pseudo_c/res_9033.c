/* G-NOME script resource #9033 (script ordinal 2065)
 * script-image virtual address (relative): 0x000DA434; size 0xE8 (232 bytes)
 * file offset 0x000F3AE9; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 2;
L_0DA446:
    if (!(l[0] < 5)) goto L_0DA51C;
L_0DA45C:
    if (!(*(uint32_t*)(&g[53] + (l[0])*4))) goto L_0DA508;
L_0DA472:
    setCurrentTask(*(uint32_t*)(&g[53] + (l[0])*4), 2016, 12, *(uint32_t*)(&g[625] + (1)*4), 100, 100, 0, 0, 0);
    setNextTask(*(uint32_t*)(&g[53] + (l[0])*4), 2016, 12, g[397], 100, 100, 0, 0, 0);
L_0DA508:
    (*(uint32_t*)(&l[0]))++;
    goto L_0DA446;
