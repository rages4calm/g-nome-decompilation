/* G-NOME script resource #2015 (script ordinal 510)
 * script-image virtual address (relative): 0x00026D36; size 0x252 (594 bytes)
 * file offset 0x000403EB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = 0;
    l[6] = 0;
    l[7] = 0;
    l[8] = 1;
    l[9] = GetProperty(l[0], 52);
    l[6] = script_2337(l[0], l[2], &l[7]);
    if (!(l[6])) goto L_026F7C;
L_026DDE:
    l[7] = ObjectDistance(l[6], l[2]);
    if (!(l[7] < GetProperty(l[0], 40) && l[7] < l[1])) goto L_026F7C;
L_026E3E:
    l[8] = getTaskField(l[0], l[3], 8);
    if (!(!(l[8]))) goto L_026E8C;
L_026E7A:
    (void)(l[8] == 1);
L_026E8C:
    if (!(l[4])) goto L_026EE4;
L_026E9C:
    setNextTask(l[0], 2019, l[8], l[6], l[2], l[1], l[9], 0, l[3]);
    goto L_026F26;
L_026EE4:
    setNextTask(l[0], 2019, l[8], l[6], 0, 0, l[9], 0, l[3]);
L_026F26:
    script_421(l[0]);
    if (!(g[988])) goto L_026F70;
L_026F50:
    CALL_SCRIPT_INDIRECT(g[988], l[6], l[0]);
L_026F70:
    return l[6]; /* VM result state+0x3e1f */
L_026F7C:
    return 0; /* VM result state+0x3e1f */
