/* G-NOME script resource #2128 (script ordinal 623)
 * script-image virtual address (relative): 0x00030504; size 0xAE (174 bytes)
 * file offset 0x00049BB9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 0);
    if (!(l[3] == 234)) goto L_0305B2;
L_030540:
    if (!(l[2] == 2019)) goto L_03057C;
L_030556:
    SetUpdateScript(l[0], 1742);
    goto L_0305B2;
L_03057C:
    if (!(l[1] == 2019)) goto L_0305B2;
L_030592:
    SetUpdateScript(l[0], 1743);
