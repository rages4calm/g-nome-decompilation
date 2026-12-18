/* G-NOME script resource #1238 (script ordinal 247)
 * script-image virtual address (relative): 0x00012D04; size 0x8C (140 bytes)
 * file offset 0x0002C3B9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(g[1848], l[0], 1);
    if (!(l[2] == g[973])) goto L_012D90;
L_012D44:
    if (!(!(l[1]))) goto L_012D76;
L_012D56:
    script_1233(0);
    goto L_012D90;
L_012D76:
    script_1233(g[973]);
