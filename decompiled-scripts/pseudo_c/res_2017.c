/* G-NOME script resource #2017 (script ordinal 512)
 * script-image virtual address (relative): 0x0002723C; size 0x4B8 (1208 bytes)
 * file offset 0x000408F1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = GetProperty(l[0], 0);
    l[3] = getTaskField(l[0], l[1], 3);
    l[4] = getTaskField(l[0], l[1], 4);
    l[5] = getTaskField(l[0], l[1], 5);
    l[6] = getTaskField(l[0], l[1], 8);
    l[7] = getTaskField(l[0], l[1], 6);
    if (!(!(l[3]) || GetProperty(l[3], 0) == 270 || l[2] >= 100 || GetProperty(l[0], 125) <= 0)) goto L_0273E6;
L_0273C4:
    completeTask(l[0], l[1]);
    return; /* halt */
L_0273E6:
    SetProperty(l[0], 18, 500);
    SetProperty(l[0], 52, l[7]);
    script_2006(l[0], l[3], 0, 0, 0);
    switch (l[5]) {
      case 0: goto L_0276DA;
      case 1: goto L_027742;
      case 2: goto L_0277B8;
      case 3: goto L_02789C;
      default: goto L_0276F4;
    }
L_027472:
    script_2064(l[0], GetProperty(l[0], 35));
    script_2008(l[0], l[3], 10);
    goto L_0276F4;
L_0274CE:
    script_2007(l[0]);
    script_2271(l[0], l[3]);
    setTaskField(l[0], l[1], 5, 2);
    goto L_0276F4;
L_027538:
    script_2064(l[0], 100);
    if (!(GetProperty(l[0], 108) > 100)) goto L_0275AC;
L_027582:
    setTaskField(l[0], l[1], 5, 3);
L_0275AC:
    if (!(l[4])) goto L_0275E6;
L_0275BC:
    script_2008(l[0], l[4], 10);
    goto L_02760A;
L_0275E6:
    script_2033(l[0], l[3], 2);
L_02760A:
    goto L_0276F4;
L_027610:
    if (!(l[4])) goto L_02767C;
L_027620:
    setCurrentTask(l[0], 2016, l[6], l[4], 10, GetProperty(l[0], 35), l[7], 0, 0);
    goto L_0276BE;
L_02767C:
    setCurrentTask(l[0], 2025, l[6], l[3], 0, 0, 0, 0, 0);
L_0276BE:
    goto L_0276F4;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x000276C4..0x000276F4, owner L_02745C --- */
/*   [ 0] 0x000276C4: tag=0x00dc value=0 -> L_0276DA (delta +22) flag=0 */
/*   [ 1] 0x000276D0: tag=0x00dc value=1 -> L_027742 (delta +114) flag=0 */
/*   [ 2] 0x000276DC: tag=0x00dc value=2 -> L_0277B8 (delta +220) flag=0 */
/*   [ 3] 0x000276E8: tag=0x00dc value=3 -> L_02789C (delta +436) flag=0 */

