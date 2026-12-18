/* G-NOME script resource #1738 (script ordinal 353)
 * script-image virtual address (relative): 0x0001E956; size 0xCA (202 bytes)
 * file offset 0x0003800B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 41);
    if (!(l[2] > 50)) goto L_01E9F6;
L_01E992:
    UpdatePosOrient(l[0], l[1]);
    UpdateAnimTexCycle(l[0]);
    SetProperty(l[0], 41, 0);
    goto L_01EA20;
L_01E9F6:
    SetProperty(l[0], 41, l[2] + l[1]);
