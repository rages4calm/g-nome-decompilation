/* G-NOME script resource #984 (script ordinal 217)
 * script-image virtual address (relative): 0x0001045C; size 0xB8 (184 bytes)
 * file offset 0x00029B11; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = script_2053(g[973]);
    l[0] = l[0] + 2000;
    if (!(l[0] > GetProperty(g[973], 40))) goto L_0104E4;
L_0104BE:
    l[0] = GetProperty(g[973], 40);
L_0104E4:
    SetProperty(g[973], 114, l[0]);
    return l[0]; /* VM result state+0x3e1f */
