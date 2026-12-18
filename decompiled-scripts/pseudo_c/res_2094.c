/* G-NOME script resource #2094 (script ordinal 589)
 * script-image virtual address (relative): 0x0002E8F2; size 0x1AA (426 bytes)
 * file offset 0x00047FA7; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_02E906;
L_02E904:
    return; /* halt */
L_02E906:
    SetProperty(l[0], 115, l[1]);
    SetProperty(l[0], 54, l[2]);
    script_406(l[0]);
    if (!(l[3] == -1 || l[3] == -1000 || l[3] == 1)) goto L_02E9CC;
L_02E9A2:
    script_2097(l[0], 0, l[3]);
    goto L_02EA78;
L_02E9CC:
    if (!(!(g[982]) && l[3] == g[1])) goto L_02EA18;
L_02E9EE:
    script_2097(l[0], l[3], 1);
    goto L_02EA78;
L_02EA18:
    if (!(l[3])) goto L_02EA54;
L_02EA28:
    script_2097(l[0], l[3], -1);
    goto L_02EA78;
L_02EA54:
    script_2097(l[0], 0, 0);
L_02EA78:
    SetProperty(l[0], 47, 2242);
