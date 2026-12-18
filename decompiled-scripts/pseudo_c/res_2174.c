/* G-NOME script resource #2174 (script ordinal 666)
 * script-image virtual address (relative): 0x00033A6E; size 0x2CA (714 bytes)
 * file offset 0x0004D123; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[972] != 4 || GetProperty(g[1820], 45) != l[0])) goto L_033AAA;
L_033AA8:
    return; /* halt */
L_033AAA:
    if (!(!(GetProperty(g[1820], 46)))) goto L_033AF0;
L_033ACE:
    UpdatePosOrient(g[1820], l[1]);
    return; /* halt */
L_033AF0:
    l[5] = GetProperty(g[1820], 42);
    l[6] = GetProperty(g[1820], 43);
    l[7] = GetProperty(g[1820], 44);
    l[8] = SphericalToRectangular(l[7], l[5], l[6], 0);
    l[9] = SphericalToRectangular(l[7], l[5], l[6], 1);
    l[10] = SphericalToRectangular(l[7], l[5], l[6], 2);
    GetObjectPosition(l[0], &l[2], &l[3], &l[4]);
    l[2] = &l[2] + l[8];
    l[3] = &l[3] + (GetProperty(g[973], 56) / 20 + l[9]);
    l[4] = &l[4] + l[10];
    if (!(l[3] < 15)) goto L_033CB8;
L_033C8E:
    l[3] = 15;
    g[1821] = 1;
    goto L_033CCA;
L_033CB8:
    g[1821] = 0;
L_033CCA:
    SetPosition(g[1820], l[2], l[3], l[4]);
    PointAt(g[1820], g[973], 56);
    UpdatePosOrient(g[1820], l[1]);
