/* G-NOME script resource #1785 (script ordinal 380)
 * script-image virtual address (relative): 0x0001FFEA; size 0xF8 (248 bytes)
 * file offset 0x0003969F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = ARRAY_GET(g[1848], l[0], 1);
    if (!(l[3])) goto L_0200E2;
L_020024:
    if (!(l[1])) goto L_02009E;
L_020034:
    if (!(GetUpdateScript(l[3]) != 4398)) goto L_020098;
L_020058:
    SetUpdateScript(l[3], 4398);
    script_1778(l[3], l[2]);
L_020098:
    goto L_0200E2;
L_02009E:
    if (!(GetUpdateScript(l[3]) != 4399)) goto L_0200E2;
L_0200C2:
    SetUpdateScript(l[3], 4399);
