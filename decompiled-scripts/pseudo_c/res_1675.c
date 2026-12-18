/* G-NOME script resource #1675 (script ordinal 290)
 * script-image virtual address (relative): 0x00018B26; size 0x184 (388 bytes)
 * file offset 0x000321DB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = 0;
    l[7] = 0;
    l[8] = GetProperty(l[0], 66);
L_018B70:
    if (!(l[6] < GetProperty(l[0], 67))) goto L_018C9E;
L_018B9A:
    l[5] = ARRAY_GET(l[8], l[6], 4);
    if (!(l[1] == l[5])) goto L_018C8A;
L_018BDA:
    l[4] = ARRAY_GET(l[8], l[6], 0);
    if (!(l[3])) goto L_018C44;
L_018C14:
    l[7] = script_1678(l[0], l[4], l[2]);
    goto L_018C8A;
L_018C44:
    l[7] = script_1679(l[0], l[2], l[4], l[6], 0, 0);
    return l[7]; /* VM result state+0x3e1f */
L_018C8A:
    (*(uint32_t*)(&l[6]))++;
    goto L_018B70;
L_018C9E:
    return l[7]; /* VM result state+0x3e1f */
