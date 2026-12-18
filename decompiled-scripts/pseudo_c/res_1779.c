/* G-NOME script resource #1779 (script ordinal 375)
 * script-image virtual address (relative): 0x0001FC28; size 0x18C (396 bytes)
 * file offset 0x000392DD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[5] = GetProperty(l[0], 16);
    if (!(l[5])) goto L_01FC96;
L_01FC70:
    l[4] = ListGetElem(l[5], 7);
L_01FC96:
    if (!(!(l[5]) || !(l[4]))) goto L_01FCB6;
L_01FCB4:
    return; /* halt */
L_01FCB6:
    if (!(l[2] < 150)) goto L_01FDB4;
L_01FCCC:
    l[3] = ListGetElem(g[1814], l[2]);
    if (!(l[3] && !(GetProperty(l[3], 140)))) goto L_01FDA0;
L_01FD22:
    l[6] = ObjectPositionCollision(l[4], l[3]);
    if (!(l[6])) goto L_01FDA0;
L_01FD58:
    SetProperty(l[3], 100, 0);
    script_2078(l[3], l[1], 0);
L_01FDA0:
    (*(uint32_t*)(&l[2]))++;
    goto L_01FCB6;
