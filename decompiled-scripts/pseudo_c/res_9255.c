/* G-NOME script resource #9255 (script ordinal 2218)
 * script-image virtual address (relative): 0x000EDD0A; size 0xD4 (212 bytes)
 * file offset 0x001073BF; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[3])) goto L_0EDD6A;
L_0EDD20:
    g[2498] = 1;
    script_2246(3000, 0);
    g[3] = 0;
    goto L_0EDDDE;
L_0EDD6A:
    if (!(l[0] == g[349])) goto L_0EDDDE;
L_0EDD80:
    SetProperty(g[349], 42, 1);
    script_2130(g[357]);
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
