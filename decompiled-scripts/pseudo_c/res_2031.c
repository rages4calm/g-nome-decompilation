/* G-NOME script resource #2031 (script ordinal 526)
 * script-image virtual address (relative): 0x0002A3F8; size 0xE4 (228 bytes)
 * file offset 0x00043AAD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 3);
    if (!(l[2])) goto L_02A494;
L_02A458:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    return; /* halt */
L_02A494:
    SetProperty(l[0], 18, 1000);
    SetProperty(l[0], 52, 0);
