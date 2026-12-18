/* G-NOME script resource #1239 (script ordinal 248)
 * script-image virtual address (relative): 0x00012D90; size 0x1AC (428 bytes)
 * file offset 0x0002C445; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = GetProperty(g[973], 93);
    l[1] = g[1274];
    if (!(l[0])) goto L_012F3C;
L_012DD8:
    script_1225();
    if (!(g[1273])) goto L_012E88;
L_012DFE:
    if (!(l[1] == 0)) goto L_012E46;
L_012E14:
    l[1] = ARRAY_HEADER_FIELD(l[0], 0) - 1;
    goto L_012E5E;
L_012E46:
    l[1] = l[1] - 1;
L_012E5E:
    ARRAY_SET(l[0], g[1273], l[1], 0);
L_012E88:
    g[1273] = ARRAY_GET(l[0], g[1274], 0);
    ARRAY_SET(l[0], 0, g[1274], 0);
    (*(uint32_t*)(&g[1274]))++;
    if (!(g[1274] == ARRAY_HEADER_FIELD(l[0], 0))) goto L_012F26;
L_012F14:
    g[1274] = 0;
L_012F26:
    script_1224();
