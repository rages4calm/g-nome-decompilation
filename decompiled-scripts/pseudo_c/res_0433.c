/* G-NOME script resource #433 (script ordinal 141)
 * script-image virtual address (relative): 0x000092E6; size 0x166 (358 bytes)
 * file offset 0x0002299B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(script_431(l[0], &l[1], &l[2], &l[3], &l[4], 0) == -1)) goto L_009326;
L_009324:
    return; /* halt */
L_009326:
    l[7] = l[3];
L_009338:
    if (!(l[7] <= l[1])) goto L_00944C;
L_00934E:
    l[8] = l[4];
L_009360:
    if (!(l[8] <= l[2])) goto L_009438;
L_009376:
    l[5] = ARRAY_GET(427, l[7], l[8]);
    l[9] = 0;
    if (!(l[5])) goto L_009424;
L_0093C2:
    l[6] = ListElemPosition(l[5], l[0]);
    if (!(l[6] >= 0)) goto L_009424;
L_0093FE:
    ListSetElem(l[5], l[6], -2);
L_009424:
    (*(uint32_t*)(&l[8]))++;
    goto L_009360;
L_009438:
    (*(uint32_t*)(&l[7]))++;
    goto L_009338;
