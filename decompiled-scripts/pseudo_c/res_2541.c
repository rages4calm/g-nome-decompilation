/* G-NOME script resource #2541 (script ordinal 868)
 * script-image virtual address (relative): 0x0004B058; size 0x262 (610 bytes)
 * file offset 0x0006470D; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1848])) goto L_04B2BA;
L_04B068:
    if (!(l[1] > 0 && l[1] < ARRAY_HEADER_FIELD(g[1848], 0))) goto L_04B2BA;
L_04B0A2:
    l[3] = ARRAY_GET(g[1848], l[1], 2);
    l[4] = ARRAY_GET(g[1848], l[1], 3);
    l[5] = ARRAY_GET(g[1848], l[1], 4);
    if (!(l[5] == 0)) goto L_04B14E;
L_04B136:
    l[6] = 0;
    goto L_04B160;
L_04B14E:
    l[6] = g[1846];
L_04B160:
    script_433(l[0]);
    SetPosition(l[0], l[3], l[6], l[4]);
    l[7] = GetProperty(l[0], 16);
    l[8] = 0;
    if (!(l[7])) goto L_04B212;
L_04B1EC:
    l[8] = ListGetElem(l[7], 0);
L_04B212:
    ARRAY_SET(g[1848], l[0], l[1], 1);
    SetProperty(l[0], 11, l[1]);
    if (!(l[8])) goto L_04B2BA;
L_04B270:
    SetHotSpotXYZ(l[8], l[3], l[6], l[4]);
    script_432(l[0], l[2]);
