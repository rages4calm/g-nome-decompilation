/* G-NOME script resource #9182 (script ordinal 2158)
 * script-image virtual address (relative): 0x000E7442; size 0x76 (118 bytes)
 * file offset 0x00100AF7; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0E74B8;
L_0E7458:
    script_334(141, 1, 1, 1);
    SetProperty(l[1], 2, 0);
    SCHEDULE_CALLBACK(id=18, a1=9183, a2=10000, arg4=0);
