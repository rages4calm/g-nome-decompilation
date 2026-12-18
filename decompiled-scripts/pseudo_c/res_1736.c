/* G-NOME script resource #1736 (script ordinal 351)
 * script-image virtual address (relative): 0x0001E642; size 0x54 (84 bytes)
 * file offset 0x00037CF7; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == 1737 || l[1] == 2199)) goto L_01E672;
L_01E66A:
    return; /* halt */
    goto L_01E696;
L_01E672:
    SetProperty(l[0], 65, l[1]);
