/* G-NOME script resource #432 (script ordinal 140)
 * script-image virtual address (relative): 0x00009036; size 0x2B0 (688 bytes)
 * file offset 0x000226EB; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(script_431(l[0], &l[2], &l[3], &l[4], &l[5], l[1]) == -1)) goto L_009076;
L_009074:
    return; /* halt */
L_009076:
    l[9] = l[4];
L_009088:
    if (!(l[9] <= l[2])) goto L_0092E6;
L_00909E:
    l[10] = l[5];
L_0090B0:
    if (!(l[10] <= l[3])) goto L_0092D2;
L_0090C6:
    l[6] = ARRAY_GET(427, l[9], l[10]);
    l[11] = 0;
    if (!(!(l[6]))) goto L_0091C6;
L_009114:
    l[6] = ListCreate(25);
    ARRAY_SET(427, l[6], l[9], l[10]);
L_00915E:
    if (!(l[11] < 25)) goto L_0091AE;
L_009174:
    ListSetElem(l[6], l[11], -1);
    (*(uint32_t*)(&l[11]))++;
    goto L_00915E;
L_0091AE:
    l[7] = 0;
    goto L_00927C;
L_0091C6:
    l[7] = 25;
L_0091D8:
    if (!(l[11] < 25)) goto L_00927C;
L_0091EE:
    l[8] = ListGetElem(l[6], l[11]);
    if (!(l[8] == -1 || l[8] == -2)) goto L_009268;
L_00923E:
    l[7] = l[11];
    l[11] = 25;
    goto L_009276;
L_009268:
    (*(uint32_t*)(&l[11]))++;
L_009276:
    goto L_0091D8;
L_00927C:
    if (!(l[7] < 25)) goto L_0092BC;
L_009292:
    ListSetElem(l[6], l[7], l[0]);
    goto L_0092BE;
L_0092BC:
    nop();
L_0092BE:
    (*(uint32_t*)(&l[10]))++;
    goto L_0090B0;
L_0092D2:
    (*(uint32_t*)(&l[9]))++;
    goto L_009088;
