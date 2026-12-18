/* G-NOME script resource #9257 (script ordinal 2220)
 * script-image virtual address (relative): 0x000EDE68; size 0x90 (144 bytes)
 * file offset 0x0010751D; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[3] || GetProperty(l[0], 78) == g[3])) goto L_0EDEF8;
L_0EDEA2:
    if (!(g[349])) goto L_0EDEDE;
L_0EDEB2:
    SCHEDULE_CALLBACK(id=18, a1=9258, a2=5000, arg4=0);
    script_2130(g[357]);
L_0EDEDE:
    script_2249(8000);
