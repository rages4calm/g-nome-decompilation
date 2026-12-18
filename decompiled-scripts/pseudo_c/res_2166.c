/* G-NOME script resource #2166 (script ordinal 661)
 * script-image virtual address (relative): 0x000331C2; size 0x6E (110 bytes)
 * file offset 0x0004C877; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 139, 1);
    if (!(GetProperty(l[0], 92) == 0)) goto L_033230;
L_033210:
    ObjectSetScene(l[0], 1);
