/* G-NOME script resource #2373 (script ordinal 828)
 * script-image virtual address (relative): 0x00043C54; size 0x10E (270 bytes)
 * file offset 0x0005D309; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=11, mode=0);
    if (!(g[1845] == 0)) goto L_043C9C;
L_043C72:
    SPRITE_SEND_MESSAGE(2395, 18, 0);
    goto L_043D24;
L_043C9C:
    if (!(g[1845] == 4)) goto L_043CCC;
L_043CB2:
    SCHEDULE_CALLBACK(id=11, a1=2374, a2=300, arg4=0);
    return; /* halt */
    goto L_043D24;
L_043CCC:
    if (!(g[1845] == 3 && g[2141] == 22)) goto L_043D0E;
L_043CF4:
    SCHEDULE_CALLBACK(id=11, a1=9240, a2=100, arg4=0);
    return; /* halt */
    goto L_043D24;
L_043D0E:
    script_6002();
L_043D24:
    SCHEDULE_CALLBACK(id=11, a1=2370, a2=300, arg4=0);
    if (!(!(g[2115]))) goto L_043D62;
L_043D48:
    script_313(18);
