/* G-NOME script resource #9113 (script ordinal 2108)
 * script-image virtual address (relative): 0x000E0712; size 0xDA (218 bytes)
 * file offset 0x000F9DC7; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[411])) goto L_0E07EC;
L_0E0722:
    (*(uint32_t*)(&g[2482]))++;
    if (!(g[2482] % 2)) goto L_0E07DA;
L_0E0746:
    script_4740(g[411]);
    if (!(g[2482] == 2)) goto L_0E07A0;
L_0E0776:
    script_340(9105, 5, 1000);
    goto L_0E07DA;
L_0E07A0:
    if (!(g[2482] == 4)) goto L_0E07DA;
L_0E07B6:
    script_340(9105, 6, 1000);
L_0E07DA:
    SCHEDULE_CALLBACK(id=15, a1=9113, a2=20000, arg4=0);
