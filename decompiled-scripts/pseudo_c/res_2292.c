/* G-NOME script resource #2292 (script ordinal 756)
 * script-image virtual address (relative): 0x0003DA52; size 0x14A (330 bytes)
 * file offset 0x00057107; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = ARRAY_GET(l[4], l[1], 1);
    l[6] = ARRAY_GET(l[4], l[1], 3);
    nop();
    l[7] = l[5] - l[3];
    if (!(l[7] < 0)) goto L_03DAFC;
L_03DAD6:
    l[2] = &l[2] - l[7];
    l[7] = 0;
L_03DAFC:
    l[8] = l[6] - l[2];
    if (!(l[8] < 0)) goto L_03DB3C;
L_03DB2A:
    l[8] = 0;
L_03DB3C:
    if (!(l[2] < 0)) goto L_03DB64;
L_03DB52:
    l[2] = 0;
L_03DB64:
    ARRAY_SET(l[4], l[7], l[1], 1);
    nop();
    return l[2]; /* VM result state+0x3e1f */
