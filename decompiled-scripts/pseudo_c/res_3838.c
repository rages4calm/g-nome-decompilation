/* G-NOME script resource #3838 (script ordinal 1011)
 * script-image virtual address (relative): 0x0005D948; size 0xAC (172 bytes)
 * file offset 0x00076FFD; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = *(uint32_t*)(l[0] + (1)*4);
    l[2] = ARRAY_GET(g[1848], l[1], 1);
    if (!(!(l[2]))) goto L_05D99E;
L_05D99C:
    return; /* halt */
L_05D99E:
    l[3] = *(uint32_t*)(l[0] + (2)*4);
    l[4] = *(uint32_t*)(l[0] + (3)*4);
    nop();
    script_3842(l[2], l[3], l[4]);
