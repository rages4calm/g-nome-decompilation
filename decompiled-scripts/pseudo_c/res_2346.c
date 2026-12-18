/* G-NOME script resource #2346 (script ordinal 807)
 * script-image virtual address (relative): 0x000427B8; size 0xC2 (194 bytes)
 * file offset 0x0005BE6D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_0427CC;
L_0427CA:
    return; /* halt */
L_0427CC:
    l[2] = existsGoal(l[0], 2031, 0);
    if (!(l[2] > -1)) goto L_042838;
L_04280E:
    activateGoal(l[0], l[2], l[1]);
    goto L_04287A;
L_042838:
    setCurrentTask(l[0], 2031, l[1], 0, 0, 0, 0, 0, 0);
