/* G-NOME script resource #2003 (script ordinal 498)
 * script-image virtual address (relative): 0x00025CEC; size 0x26A (618 bytes)
 * file offset 0x0003F3A1; chunk 1; fileIndex 0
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
L_025D7A:
    if (!(l[0] < 150)) goto L_025EA0;
L_025D90:
    l[1] = ListGetElem(g[1816], l[0]);
    if (!(l[1] && l[1] != g[973] && !(GetProperty(l[1], 77)) && GetProperty(l[1], 0) >= 100)) goto L_025E8C;
L_025E1A:
    l[4] = ObjectDistance(g[973], l[1]);
    if (!(l[4] < l[3])) goto L_025E8C;
L_025E56:
    l[3] = l[4];
    l[6] = l[1];
    l[5] = l[0];
L_025E8C:
    (*(uint32_t*)(&l[0]))++;
    goto L_025D7A;
L_025EA0:
    g[1810] = l[5];
    g[1811] = l[6];
    if (!(g[1811])) goto L_025F3C;
L_025ED4:
    if (!(GetProperty(g[973], 68))) goto L_025F1C;
L_025EF8:
    SetProperty(g[973], 68, g[1811]);
L_025F1C:
    script_876(g[973]);
    goto L_025F56;
L_025F3C:
    script_875(g[973]);
