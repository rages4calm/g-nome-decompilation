/* G-NOME script resource #9362 (script ordinal 2271)
 * script-image virtual address (relative): 0x000F0C14; size 0x64 (100 bytes)
 * file offset 0x0010A2C9; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_0F0C28;
L_0F0C26:
    return; /* halt */
L_0F0C28:
    if (!(GetProperty(l[0], 54) == 0 || !(g[381]))) goto L_0F0C78;
L_0F0C5E:
    script_2105(l[0]);
