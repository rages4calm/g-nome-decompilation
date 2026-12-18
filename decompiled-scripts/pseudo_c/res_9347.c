/* G-NOME script resource #9347 (script ordinal 2257)
 * script-image virtual address (relative): 0x000EFD4A; size 0x19A (410 bytes)
 * file offset 0x001093FF; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[1])) goto L_0EFD78;
L_0EFD60:
    g[1] = 0;
    goto L_0EFE02;
L_0EFD78:
    if (!(l[0] == *(uint32_t*)(&g[333] + (0)*4))) goto L_0EFE02;
L_0EFD94:
    if (!(!(g[2506]))) goto L_0EFDBE;
L_0EFDA6:
    g[2506] = 1;
    goto L_0EFE02;
L_0EFDBE:
    script_340(g[2505], 5, 4000);
    script_2246(10000, -1);
L_0EFE02:
    if (!(l[0] == g[345])) goto L_0EFE86;
L_0EFE18:
    if (!(!(g[2506]))) goto L_0EFE42;
L_0EFE2A:
    g[2506] = 1;
    goto L_0EFE86;
L_0EFE42:
    script_340(g[2505], 5, 4000);
    script_2246(10000, -1);
L_0EFE86:
    if (!(l[0] == *(uint32_t*)(&g[13] + (0)*4) || l[0] == g[2])) goto L_0EFEE4;
L_0EFEB4:
    script_343();
    script_2249(4000);
