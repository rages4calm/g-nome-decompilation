/* G-NOME script resource #2232 (script ordinal 707)
 * script-image virtual address (relative): 0x00037002; size 0x20A (522 bytes)
 * file offset 0x000506B7; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[1], 0);
    l[3] = GetProperty(l[1], 77);
    if (!(l[0] == g[973])) goto L_03720C;
L_037064:
    l[4] = GetProperty(l[0], 0);
    if (!(l[4] < 100)) goto L_037192;
L_0370A0:
    if (!(l[2] >= 200 && GetProperty(l[1], 97) > 0)) goto L_03710A;
L_0370DA:
    script_334(133, 0, 1, 1);
    goto L_03718C;
L_03710A:
    if (!(l[3] > 0 || l[3] == -1)) goto L_037162;
L_037132:
    script_334(134, 0, 1, 1);
    goto L_03718C;
L_037162:
    script_326(g[973], 10, 0, 0);
L_03718C:
    goto L_03720C;
L_037192:
    if (!(l[2] == 255)) goto L_0371E2;
L_0371A8:
    ObjectPlayWave(g[973], 77, 0, 0, 100, 0);
    goto L_03720C;
L_0371E2:
    script_326(g[973], 10, 0, 0);
