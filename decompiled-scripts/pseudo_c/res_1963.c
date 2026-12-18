/* G-NOME script resource #1963 (script ordinal 460)
 * script-image virtual address (relative): 0x000231FE; size 0x80 (128 bytes)
 * file offset 0x0003C8B3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_1993(0);
    l[0] = GetProperty(g[973], 32);
    if (!(l[0] < 2000)) goto L_02327E;
L_023254:
    SetProperty(g[973], 32, l[0] + 17);
