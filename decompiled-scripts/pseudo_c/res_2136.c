/* G-NOME script resource #2136 (script ordinal 631)
 * script-image virtual address (relative): 0x00030D86; size 0x3D4 (980 bytes)
 * file offset 0x0004A43B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_030D9A;
L_030D98:
    return; /* halt */
L_030D9A:
    if (!(l[1])) goto L_030FA6;
L_030DAA:
    script_334(78, 1, 1, 1);
    SetProperty(l[0], 138, g[1868] + RANDOM_RANGE(50 - 10, 50 + 10));
    if (!(l[0] == g[973])) goto L_030E74;
L_030E34:
    script_2138(l[0], 50);
    script_877(l[0]);
    goto L_030E94;
L_030E74:
    script_2138(l[0], 0);
L_030E94:
    SetProperty(l[0], 101, 5);
    script_2087(l[0]);
    script_422(l[0]);
    if (!(l[0] == g[1811] || l[0] == g[974] || l[0] == g[975])) goto L_030F54;
L_030F24:
    script_2004();
    script_876(g[973]);
L_030F54:
    if (!(l[0] == g[973] && !(script_2185()))) goto L_030FA0;
L_030F80:
    script_2137(l[0], 1);
L_030FA0:
    goto L_03115A;
L_030FA6:
    if (!(!(l[1]) && GetProperty(l[0], 138))) goto L_03115A;
L_030FD6:
    script_2138(l[0], 100);
    script_2085(l[0]);
    SetProperty(l[0], 138, 0);
    if (!(GetProperty(l[0], 0) < 100)) goto L_031088;
L_03105E:
    SetProperty(l[0], 101, 1);
    goto L_031100;
L_031088:
    if (!(GetProperty(l[0], 0) < 200)) goto L_0310DC;
L_0310B2:
    SetProperty(l[0], 101, 2);
    goto L_031100;
L_0310DC:
    SetProperty(l[0], 101, 0);
L_031100:
    if (!(l[0] == g[973])) goto L_03115A;
L_031116:
    script_334(219, 1, 1, 1);
    script_877(l[0]);
