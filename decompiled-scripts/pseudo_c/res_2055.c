/* G-NOME script resource #2055 (script ordinal 550)
 * script-image virtual address (relative): 0x0002BDC2; size 0x118 (280 bytes)
 * file offset 0x00045477; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 98);
    l[2] = &l[2] + l[1];
    if (!(l[2] < 0)) goto L_02BE24;
L_02BE12:
    l[2] = 0;
L_02BE24:
    if (!(l[2] > GetProperty(l[0], 95))) goto L_02BE74;
L_02BE4E:
    l[2] = GetProperty(l[0], 95);
L_02BE74:
    SetProperty(l[0], 98, l[2]);
    if (!(l[0] == g[973])) goto L_02BECE;
L_02BEAE:
    script_874(l[0], 6);
L_02BECE:
    return l[2]; /* VM result state+0x3e1f */
