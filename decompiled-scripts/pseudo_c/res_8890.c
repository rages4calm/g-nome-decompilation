/* G-NOME script resource #8890 (script ordinal 1979)
 * script-image virtual address (relative): 0x000D051A; size 0x116 (278 bytes)
 * file offset 0x000E9BCF; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[349])) goto L_0D058A;
L_0D0530:
    script_2343(*(uint32_t*)(&g[33] + (3)*4), l[1], 7);
    script_2343(*(uint32_t*)(&g[33] + (4)*4), l[1], 7);
    goto L_0D0630;
L_0D058A:
    if (!(!(*(uint32_t*)(&g[1214] + (0)*4)))) goto L_0D05BA;
L_0D05A2:
    g[987] = 17;
    goto L_0D0630;
L_0D05BA:
    if (!(l[0] == g[381] && l[1] == g[973] && ObjectDistance(g[381], *(uint32_t*)(&g[1214] + (0)*4)) < 3000)) goto L_0D0630;
L_0D060C:
    script_340(8878, 1, 2000);
