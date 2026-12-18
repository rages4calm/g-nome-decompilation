/* G-NOME script resource #1718 (script ordinal 333)
 * script-image virtual address (relative): 0x0001D8DA; size 0x8E (142 bytes)
 * file offset 0x00036F8F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    if (!(l[1] == 1)) goto L_01D91A;
L_01D902:
    l[3] = 1;
    goto L_01D944;
L_01D91A:
    if (!(l[2] == 1)) goto L_01D944;
L_01D930:
    l[3] = -1;
L_01D944:
    SetProperty(l[0], 38, l[3]);
