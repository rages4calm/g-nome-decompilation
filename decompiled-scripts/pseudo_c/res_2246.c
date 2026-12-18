/* G-NOME script resource #2246 (script ordinal 721)
 * script-image virtual address (relative): 0x00039F42; size 0x8C (140 bytes)
 * file offset 0x000535F7; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1828] == -1)) goto L_039F72;
L_039F5A:
    SCHEDULE_CALLBACK(id=9, a1=2247, a2=100, arg4=0);
    goto L_039FCE;
L_039F72:
    g[1828] = 1;
    if (!(l[1] > -1)) goto L_039FBC;
L_039F9C:
    script_8318(l[1], 2);
L_039FBC:
    SCHEDULE_CALLBACK(id=9, a1=2245, a2=l[0], arg4=0);
