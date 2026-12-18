/* G-NOME script resource #2181 (script ordinal 673)
 * script-image virtual address (relative): 0x00033F44; size 0xBE (190 bytes)
 * file offset 0x0004D5F9; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(g[1820], 43);
    l[1] = l[1] + 25 * l[0];
    if (!(l[1] < 450)) goto L_033FB6;
L_033F9E:
    l[1] = 450;
    goto L_033FDE;
L_033FB6:
    if (!(l[1] > 1800)) goto L_033FDE;
L_033FCC:
    l[1] = 1800;
L_033FDE:
    SetProperty(g[1820], 43, l[1]);
