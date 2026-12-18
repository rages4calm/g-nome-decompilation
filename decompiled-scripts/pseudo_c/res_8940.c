/* G-NOME script resource #8940 (script ordinal 2009)
 * script-image virtual address (relative): 0x000D3C54; size 0x1D2 (466 bytes)
 * file offset 0x000ED309; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[419])) goto L_0D3C82;
L_0D3C6A:
    g[419] = 0;
    goto L_0D3D62;
L_0D3C82:
    if (!(l[0] == g[5] || l[0] == g[2])) goto L_0D3CC6;
L_0D3CAA:
    script_2247();
    goto L_0D3D62;
L_0D3CC6:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2])) goto L_0D3D14;
L_0D3CF4:
    script_2134(g[2]);
    goto L_0D3D62;
L_0D3D14:
    if (!(l[0] == *(uint32_t*)(&g[33] + (0)*4))) goto L_0D3D62;
L_0D3D30:
    *(uint32_t*)(&g[33] + 0*4) = 0;
    script_2249(4000);
L_0D3D62:
    if (!(!(script_4(l[0])))) goto L_0D3D9C;
L_0D3D82:
    script_3(l[0]);
L_0D3D9C:
    if (!(g[707] < 0)) goto L_0D3DB4;
L_0D3DB2:
    return; /* halt */
L_0D3DB4:
    if (!(script_2080(l[0], g[973]))) goto L_0D3DE6;
L_0D3DD8:
    (*(uint32_t*)(&g[707]))++;
L_0D3DE6:
    if (!(g[707] == 3)) goto L_0D3E26;
L_0D3DFC:
    script_8941();
    g[707] = -1;
