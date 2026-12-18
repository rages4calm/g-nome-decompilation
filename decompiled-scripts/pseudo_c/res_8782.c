/* G-NOME script resource #8782 (script ordinal 1899)
 * script-image virtual address (relative): 0x000C93AE; size 0xBE (190 bytes)
 * file offset 0x000E2A63; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(l[0] == *(uint32_t*)(&g[73] + (3)*4))) goto L_0C9410;
L_0C93DC:
    *(uint32_t*)(&g[73] + 3*4) = 0;
    script_8787();
    goto L_0C9452;
L_0C9410:
    if (!(l[0] == g[397])) goto L_0C9452;
L_0C9426:
    g[397] = 0;
    script_2249(4000);
L_0C9452:
    script_5(l[0]);
