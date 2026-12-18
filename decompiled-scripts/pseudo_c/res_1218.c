/* G-NOME script resource #1218 (script ordinal 227)
 * script-image virtual address (relative): 0x0001109A; size 0x176 (374 bytes)
 * file offset 0x0002A74F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = 0;
    l[3] = GetProperty(g[973], 93);
    if (!(!(l[3]))) goto L_0110F8;
L_0110F6:
    return; /* halt */
L_0110F8:
    if (!(l[0])) goto L_011124;
L_011108:
    script_458();
    goto L_01113A;
L_011124:
    script_459();
L_01113A:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[3], 0))) goto L_011210;
L_011164:
    l[2] = ARRAY_GET(l[3], l[1], 0);
    if (!(l[2])) goto L_0111FC;
L_01119E:
    if (!(l[0])) goto L_0111D8;
L_0111AE:
    script_1220(l[2], l[3], l[1]);
    goto L_0111FC;
L_0111D8:
    script_1221(l[2], l[3], l[1]);
L_0111FC:
    (*(uint32_t*)(&l[1]))++;
    goto L_01113A;
