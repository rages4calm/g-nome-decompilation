/* G-NOME script resource #4014 (script ordinal 1046)
 * script-image virtual address (relative): 0x00060402; size 0x1DC (476 bytes)
 * file offset 0x00079AB7; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_06045A;
L_060434:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_06045A:
    if (!(!(script_439(l[0], l[1], 0, 4002, 3, 4010)))) goto L_0604B8;
L_060492:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0604B8:
    if (!(!(script_439(l[0], l[1], 1, 4004, 3, 4011)))) goto L_060516;
L_0604F0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060516:
    if (!(!(script_439(l[0], l[1], 2, 4006, 3, 4012)))) goto L_060574;
L_06054E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_060574:
    if (!(!(script_439(l[0], l[1], 3, 4008, 2, 4013)))) goto L_0605D2;
L_0605AC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0605D2:
    return l[1]; /* VM result state+0x3e1f */
