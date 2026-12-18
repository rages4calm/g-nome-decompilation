/* G-NOME script resource #2330 (script ordinal 791)
 * script-image virtual address (relative): 0x00040E08; size 0x288 (648 bytes)
 * file offset 0x0005A4BD; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 77) > -1)) goto L_040E34;
L_040E32:
    return; /* halt */
L_040E34:
    l[2] = getHighestPriority(l[0]) + 1;
    l[3] = 0;
    l[4] = 0;
    l[5] = 0;
    l[6] = 0;
    if (!(!(script_2329(l[0])))) goto L_041090;
L_040EC2:
    if (!(!(script_2328(l[0])))) goto L_041090;
L_040EE2:
    l[4] = script_2331(l[1], 4);
    if (!(l[4])) goto L_040F3E;
L_040F18:
    l[6] = ObjectDistance(l[0], l[4]);
L_040F3E:
    if (!(l[4] && ObjectDistance(l[0], l[4]) < 6000)) goto L_041090;
L_040F72:
    if (!(script_2327(l[4], l[0]) < 2)) goto L_041090;
L_040F9C:
    l[5] = GetProperty(l[0], 60);
    l[3] = existsGoal(l[0], 2019, l[4]);
    if (!(l[3] > -1)) goto L_04102E;
L_041004:
    activateGoal(l[0], l[3], l[2]);
    goto L_041070;
L_04102E:
    insertTask(l[0], 2019, l[2], l[4], 0, 0, 0, 0, l[5]);
L_041070:
    script_2325(l[0], l[4]);
