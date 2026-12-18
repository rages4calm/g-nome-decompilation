/* G-NOME script resource #1992 (script ordinal 489)
 * script-image virtual address (relative): 0x00024E08; size 0xCE (206 bytes)
 * file offset 0x0003E4BD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(g[973], 0) < 100)) goto L_024E34;
L_024E32:
    return; /* halt */
L_024E34:
    if (!(GetProperty(g[973], 68))) goto L_024E78;
L_024E58:
    script_1993(0);
    goto L_024ED6;
L_024E78:
    if (!(g[1811])) goto L_024ED6;
L_024E88:
    l[0] = g[1811];
    if (!(l[0] && l[0] != g[973])) goto L_024ED6;
L_024EBC:
    script_1993(l[0]);
