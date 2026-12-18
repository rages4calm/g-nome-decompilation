/* G-NOME script resource #329 (script ordinal 44)
 * script-image virtual address (relative): 0x00002AA8; size 0x154 (340 bytes)
 * file offset 0x0001C15D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[973])) goto L_002BFC;
L_002AB8:
    if (!(!(l[0]))) goto L_002AEC;
L_002ACA:
    script_330(g[973], 1);
    return; /* halt */
L_002AEC:
    if (!(GetProperty(g[973], 0) == 221 && !(GetProperty(g[973], 44)))) goto L_002B36;
L_002B34:
    return; /* halt */
L_002B36:
    l[2] = GetProperty(g[973], 119);
    l[3] = 200;
    if (!(l[2])) goto L_002BFC;
L_002B7E:
    l[1] = ARRAY_GET(l[2], 0, 1);
    if (!(l[1] && !(g[2116]))) goto L_002BFC;
L_002BC4:
    DSPlayWave(l[1], 10000, 0, 1, 0, l[3], 0);
