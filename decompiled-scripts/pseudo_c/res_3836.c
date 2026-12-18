/* G-NOME script resource #3836 (script ordinal 1009)
 * script-image virtual address (relative): 0x0005D714; size 0x19C (412 bytes)
 * file offset 0x00076DC9; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[982] && DPPlayerIsHost())) goto L_05D8B0;
L_05D738:
    l[1] = *(uint32_t*)(l[0] + (1)*4);
    l[2] = *(uint32_t*)(l[0] + (2)*4);
    l[3] = ARRAY_GET(g[1848], l[1], 1);
    l[4] = ARRAY_GET(g[1848], l[2], 1);
    if (!(!(l[3]) || !(l[4]))) goto L_05D7DC;
L_05D7DA:
    return; /* halt */
L_05D7DC:
    l[5] = *(uint32_t*)(l[0] + (3)*4);
    l[6] = *(uint32_t*)(l[0] + (4)*4);
    nop();
    script_3850(l[2], &l[7], &l[8]);
    script_3849(l[7], l[8]);
    script_3837(l[1], l[6], l[5]);
    script_3839();
    script_3842(l[3], l[6], l[5]);
