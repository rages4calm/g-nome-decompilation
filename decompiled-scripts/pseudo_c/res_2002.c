/* G-NOME script resource #2002 (script ordinal 497)
 * script-image virtual address (relative): 0x00025A5E; size 0x28E (654 bytes)
 * file offset 0x0003F113; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = 0;
    l[2] = script_2053(g[973]);
    l[3] = l[2];
    l[4] = 0;
    l[5] = -1;
    l[6] = 0;
L_025AEC:
    if (!(l[0] < 150)) goto L_025C0C;
L_025B02:
    l[1] = ListGetElem(g[1816], l[0]);
    if (!(l[1] && l[1] != g[973] && GetProperty(l[1], 77) && script_2080(l[1], g[973]))) goto L_025BF8;
L_025B86:
    l[4] = ObjectDistance(g[973], l[1]);
    if (!(l[4] < l[3])) goto L_025BF8;
L_025BC2:
    l[3] = l[4];
    l[6] = l[1];
    l[5] = l[0];
L_025BF8:
    (*(uint32_t*)(&l[0]))++;
    goto L_025AEC;
L_025C0C:
    g[1810] = l[5];
    g[1811] = l[6];
    if (!(g[1811])) goto L_025CD2;
L_025C40:
    script_334(115, 1, 1, 0);
    if (!(GetProperty(g[973], 68))) goto L_025CB2;
L_025C8E:
    SetProperty(g[973], 68, g[1811]);
L_025CB2:
    script_876(g[973]);
    goto L_025CEC;
L_025CD2:
    script_875(g[973]);
