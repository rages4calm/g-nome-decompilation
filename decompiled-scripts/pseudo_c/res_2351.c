/* G-NOME script resource #2351 (script ordinal 812)
 * script-image virtual address (relative): 0x00042CD0; size 0x2D2 (722 bytes)
 * file offset 0x0005C385; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = script_2337(l[0], l[0], &l[1]);
    l[3] = getHighestPriority(l[0]) + 1;
    l[4] = script_1668(l[0], 26);
    l[5] = script_1668(l[0], 25);
    l[6] = GetProperty(l[0], 60);
    if (!(script_2350(l[0]))) goto L_042DB2;
L_042DB0:
    return; /* halt */
L_042DB2:
    if (!(l[2] && ObjectDistance(l[2], l[0]) < 3000)) goto L_042EF0;
L_042DE6:
    if (!(GetProperty(l[2], 0) < 100)) goto L_042E3C;
L_042E10:
    script_2343(l[0], l[2], l[3]);
    return; /* halt */
    goto L_042EEA;
L_042E3C:
    if (!(l[4] || l[5])) goto L_042E82;
L_042E58:
    script_2343(l[0], l[2], l[3]);
    goto L_042EEA;
L_042E82:
    if (!(!(script_2340(l[0], l[3])) && !(script_2341(l[0], l[3])))) goto L_042EEA;
L_042EC6:
    script_2343(l[0], l[2], l[3]);
L_042EEA:
    goto L_042FA2;
L_042EF0:
    if (!(!(script_2340(l[0], l[3])) && !(script_2341(l[0], l[3])) && l[6] == -1)) goto L_042F70;
L_042F46:
    script_2347(l[0], l[3], 2500);
    goto L_042FA2;
L_042F70:
    if (!(l[6] != -1)) goto L_042FA2;
L_042F88:
    script_2339(l[0]);
