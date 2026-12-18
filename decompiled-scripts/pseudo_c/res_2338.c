/* G-NOME script resource #2338 (script ordinal 799)
 * script-image virtual address (relative): 0x00041CC8; size 0x116 (278 bytes)
 * file offset 0x0005B37D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = 0;
    l[4] = getHighestPriority(l[0]) + 1;
    if (!(l[1])) goto L_041D4E;
L_041D22:
    l[2] = script_2335(l[0], &l[3]);
    goto L_041D74;
L_041D4E:
    l[2] = script_2336(l[0], &l[3]);
L_041D74:
    if (!(l[2])) goto L_041DD2;
L_041D84:
    insertTask(l[0], 2016, l[4], l[2], 0, 100, 0, 0, 0);
    return 1; /* VM result state+0x3e1f */
L_041DD2:
    return 0; /* VM result state+0x3e1f */
