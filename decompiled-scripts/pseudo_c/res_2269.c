/* G-NOME script resource #2269 (script ordinal 733)
 * script-image virtual address (relative): 0x0003AAA6; size 0x134 (308 bytes)
 * file offset 0x0005415B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(g[1848], l[1], 1);
    l[3] = ARRAY_GET(g[1848], l[0], 1);
    l[4] = 0;
    if (!(l[2])) goto L_03ABDA;
L_03AB1C:
    ObjectPlayWave(l[2], 64, 0, 0, 20, 0);
    if (!(l[3])) goto L_03ABB6;
L_03AB60:
    l[4] = GetProperty(l[3], 77);
    if (!(l[4])) goto L_03ABB6;
L_03AB96:
    script_7953(l[4], 50);
L_03ABB6:
    script_2078(l[2], l[4], 0);
