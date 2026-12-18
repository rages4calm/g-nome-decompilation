/* G-NOME script resource #2196 (script ordinal 688)
 * script-image virtual address (relative): 0x00034760; size 0xC8 (200 bytes)
 * file offset 0x0004DE15; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || GetProperty(l[0], 133))) goto L_034792;
L_034790:
    return; /* halt */
L_034792:
    SetProperty(l[0], 43, 1);
    SetProperty(l[0], 44, 50);
    script_1736(l[0], GetUpdateScript(l[0]));
    SetUpdateScript(l[0], 2199);
