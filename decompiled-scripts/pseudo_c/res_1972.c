/* G-NOME script resource #1972 (script ordinal 469)
 * script-image virtual address (relative): 0x000236FE; size 0x140 (320 bytes)
 * file offset 0x0003CDB3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(g[973], 69))) goto L_023738;
L_023722:
    script_1947();
L_023738:
    l[0] = GetProperty(g[973], 33);
    l[1] = GetProperty(g[973], 34);
    if (!(l[1] >= 0 && l[1] < l[0])) goto L_0237D2;
L_0237AC:
    script_2062(g[973], l[0]);
    goto L_02381A;
L_0237D2:
    if (!(l[1] > -(l[0]) && l[1] < 0)) goto L_02381A;
L_0237FA:
    script_2062(g[973], -(l[0]));
L_02381A:
    SetProperty(g[973], 37, 1);
