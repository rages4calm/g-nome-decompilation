/* G-NOME script resource #326 (script ordinal 41)
 * script-image virtual address (relative): 0x0000281E; size 0x140 (320 bytes)
 * file offset 0x0001BED3; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2116])) goto L_002830;
L_00282E:
    return; /* halt */
L_002830:
    l[5] = GetProperty(l[0], 119);
    l[6] = 10;
    if (!(l[3])) goto L_002890;
L_002878:
    l[6] = 2000;
    goto L_0028E0;
L_002890:
    if (!(l[2])) goto L_0028B8;
L_0028A0:
    l[6] = 200;
    goto L_0028E0;
L_0028B8:
    if (!(l[0] == g[973])) goto L_0028E0;
L_0028CE:
    l[6] = 100;
L_0028E0:
    if (!(l[5])) goto L_00295E;
L_0028F0:
    l[4] = ARRAY_GET(l[5], 0, l[1]);
    if (!(l[4])) goto L_00295E;
L_00292A:
    ObjectPlayWave(l[0], l[4], l[2], l[3], l[6], 0);
