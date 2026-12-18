/* G-NOME script resource #5944 (script ordinal 1347)
 * script-image virtual address (relative): 0x00078D4A; size 0x96 (150 bytes)
 * file offset 0x000923FF; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 4;
    if (!(l[3] >= l[2])) goto L_078DD4;
L_078D72:
    l[4] = 3;
    if (!(l[2] >= l[1])) goto L_078DD4;
L_078D9A:
    l[4] = 2;
    if (!(l[1] >= l[0])) goto L_078DD4;
L_078DC2:
    l[4] = 1;
L_078DD4:
    return l[4]; /* VM result state+0x3e1f */
