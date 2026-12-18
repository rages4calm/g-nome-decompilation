/* G-NOME script resource #9031 (script ordinal 2063)
 * script-image virtual address (relative): 0x000DA17E; size 0x22A (554 bytes)
 * file offset 0x000F3833; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] != g[973])) goto L_0DA196;
L_0DA194:
    return; /* halt */
L_0DA196:
    l[3] = 2;
L_0DA1A8:
    if (!(l[3] < 5)) goto L_0DA254;
L_0DA1BE:
    if (!(*(uint32_t*)(&g[53] + (l[3])*4) && ObjectDistance(g[973], *(uint32_t*)(&g[53] + (l[3])*4)) < 700)) goto L_0DA240;
L_0DA1FE:
    script_2130(*(uint32_t*)(&g[625] + (1)*4));
    script_2130(*(uint32_t*)(&g[625] + (7)*4));
    return; /* halt */
L_0DA240:
    (*(uint32_t*)(&l[3]))++;
    goto L_0DA1A8;
L_0DA254:
    l[3] = 0;
L_0DA266:
    if (!(l[3] < 6)) goto L_0DA2BA;
L_0DA27C:
    script_2343(*(uint32_t*)(&g[273] + (l[3])*4), g[973], 2);
    (*(uint32_t*)(&l[3]))++;
    goto L_0DA266;
L_0DA2BA:
    script_2343(*(uint32_t*)(&g[53] + (5)*4), g[973], 2);
    script_2343(*(uint32_t*)(&g[53] + (6)*4), g[973], 3);
    script_2130(*(uint32_t*)(&g[625] + (1)*4));
    script_2130(*(uint32_t*)(&g[625] + (7)*4));
    script_2130(*(uint32_t*)(&g[625] + (2)*4));
    script_2130(*(uint32_t*)(&g[625] + (8)*4));
    script_2249(15000);
