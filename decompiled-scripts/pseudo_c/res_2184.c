/* G-NOME script resource #2184 (script ordinal 676)
 * script-image virtual address (relative): 0x00034064; size 0xBE (190 bytes)
 * file offset 0x0004D719; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(g[1820], 44);
    l[1] = l[1] + 25 * l[0];
    if (!(l[1] < 200)) goto L_0340D6;
L_0340BE:
    l[1] = 200;
    goto L_0340FE;
L_0340D6:
    if (!(l[1] > g[1822])) goto L_0340FE;
L_0340EC:
    l[1] = g[1822];
L_0340FE:
    SetProperty(g[1820], 44, l[1]);
