/* G-NOME script resource #1962 (script ordinal 459)
 * script-image virtual address (relative): 0x0002317C; size 0x82 (130 bytes)
 * file offset 0x0003C831; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_1993(0);
    l[0] = GetProperty(g[973], 32);
    if (!(l[0] > -2000)) goto L_0231FE;
L_0231D4:
    SetProperty(g[973], 32, l[0] - 17);
