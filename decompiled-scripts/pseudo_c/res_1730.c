/* G-NOME script resource #1730 (script ordinal 345)
 * script-image virtual address (relative): 0x0001E31E; size 0x100 (256 bytes)
 * file offset 0x000379D3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 133))) goto L_01E344;
L_01E342:
    return; /* halt */
L_01E344:
    l[2] = GetProperty(l[0], 118);
    if (!(l[2])) goto L_01E3DA;
L_01E37A:
    l[2] = &l[2] - l[1];
    if (!(l[2] < 0)) goto L_01E3B6;
L_01E3A4:
    l[2] = 0;
L_01E3B6:
    SetProperty(l[0], 118, l[2]);
L_01E3DA:
    if (!(!(script_1728(l[0], l[1])))) goto L_01E41E;
L_01E3FE:
    script_2272(l[0], l[1]);
