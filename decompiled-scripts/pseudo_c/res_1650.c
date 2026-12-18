/* G-NOME script resource #1650 (script ordinal 265)
 * script-image virtual address (relative): 0x00016AA4; size 0x228 (552 bytes)
 * file offset 0x00030159; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_016CCC;
L_016AB4:
    if (!(l[0] == g[973])) goto L_016AF4;
L_016ACA:
    script_334(206, 1, 1, 1);
L_016AF4:
    ObjectPlayWave(g[973], 29, 0, 0, 100, 0);
    script_2062(l[0], 0);
    script_2064(l[0], 0);
    script_1882(l[0], 0, 1849, 0, 1);
    if (!(!(GetProperty(l[0], 140)))) goto L_016C98;
L_016BBA:
    if (!(GetProperty(l[0], 0) < 240)) goto L_016C08;
L_016BE4:
    SetProperty(l[0], 100, 0);
L_016C08:
    l[2] = 0;
    if (!(l[1])) goto L_016C50;
L_016C2A:
    l[2] = GetProperty(l[1], 77);
L_016C50:
    SetProperty(l[0], 142, l[2]);
    SetProperty(l[0], 116, 10);
L_016C98:
    if (!(l[1])) goto L_016CCC;
L_016CA8:
    SetProperty(l[1], 141, 0);
