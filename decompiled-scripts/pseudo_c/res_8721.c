/* G-NOME script resource #8721 (script ordinal 1854)
 * script-image virtual address (relative): 0x000C5A02; size 0x2B0 (688 bytes)
 * file offset 0x000DF0B7; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 1;
    g[973] = g[1];
    SetProperty(*(uint32_t*)(&g[13] + (0)*4), 47, 2242);
    script_2530(0, 8731, 0);
    script_2094(g[1], 0, 0, 1);
    script_2094(g[3], 0, 0, -1);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, 0);
    script_2094(*(uint32_t*)(&g[13] + (1)*4), 0, 0, g[3]);
    script_320(g[3]);
    SetProperty(*(uint32_t*)(&g[13] + (0)*4), 100, 1);
    l[3] = 0;
L_0C5B7E:
    if (!(l[3] < 4)) goto L_0C5BD8;
L_0C5B94:
    script_2094(*(uint32_t*)(&g[53] + (l[3])*4), 3, 3, -1);
    (*(uint32_t*)(&l[3]))++;
    goto L_0C5B7E;
L_0C5BD8:
    script_2348(*(uint32_t*)(&g[13] + (1)*4), *(uint32_t*)(&g[13] + (0)*4), 2, 750, 50);
    SetProperty(*(uint32_t*)(&g[625] + (2)*4), 2, 8725);
    SetProperty(*(uint32_t*)(&g[625] + (3)*4), 2, 8726);
    g[985] = 8724;
    script_8728();
    script_340(8720, 0, 3000);
