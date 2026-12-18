/* G-NOME script resource #9080 (script ordinal 2088)
 * script-image virtual address (relative): 0x000DD5C0; size 0x4E8 (1256 bytes)
 * file offset 0x000F6C75; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(!(l[0]))) goto L_0DD5E6;
L_0DD5E4:
    return; /* halt */
L_0DD5E6:
    if (!(l[0] == g[1])) goto L_0DD614;
L_0DD5FC:
    g[1] = 0;
    goto L_0DDA6E;
L_0DD614:
    if (!(l[0] == *(uint32_t*)(&g[53] + (1)*4) || l[0] == *(uint32_t*)(&g[53] + (2)*4) || l[0] == *(uint32_t*)(&g[53] + (3)*4))) goto L_0DD67E;
L_0DD65E:
    script_2249(3000);
    goto L_0DDA6E;
L_0DD67E:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2] && GetProperty(l[0], 100))) goto L_0DD6EA;
L_0DD6CA:
    script_2135(g[2]);
    goto L_0DDA6E;
L_0DD6EA:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5] && GetProperty(l[0], 100))) goto L_0DD756;
L_0DD736:
    script_2135(g[5]);
    goto L_0DDA6E;
L_0DD756:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (2)*4) && l[0] != g[3] && GetProperty(l[0], 100))) goto L_0DD7C2;
L_0DD7A2:
    script_2135(g[3]);
    goto L_0DDA6E;
L_0DD7C2:
    if (!(l[0] == *(uint32_t*)(&g[13] + (2)*4))) goto L_0DD804;
L_0DD7DE:
    script_8318(4, 2);
    goto L_0DDA6E;
L_0DD804:
    if (!(l[0] == g[397])) goto L_0DD852;
L_0DD81A:
    g[397] = 0;
    script_8318(5, 2);
    goto L_0DDA6E;
L_0DD852:
    if (!(l[0] == g[2])) goto L_0DD89A;
L_0DD868:
    g[2] = 0;
    script_2249(3000);
    goto L_0DDA6E;
L_0DD89A:
    if (!(l[0] == g[5])) goto L_0DD8E2;
L_0DD8B0:
    g[5] = 0;
    script_2249(3000);
    goto L_0DDA6E;
L_0DD8E2:
    if (!(l[0] == g[3])) goto L_0DD92A;
L_0DD8F8:
    g[3] = 0;
    script_2249(3000);
    goto L_0DDA6E;
L_0DD92A:
    if (!(l[0] == g[595])) goto L_0DD9C4;
L_0DD940:
    l[1] = 0;
L_0DD952:
    if (!(l[1] < 16)) goto L_0DD9AC;
L_0DD968:
    *(uint32_t*)(&g[467] + l[1]*4) = 0;
    *(uint32_t*)(&g[499] + l[1]*4) = 0;
    (*(uint32_t*)(&l[1]))++;
    goto L_0DD952;
L_0DD9AC:
    g[595] = 0;
    goto L_0DDA6E;
L_0DD9C4:
    l[1] = 0;
L_0DD9D6:
    if (!(l[1] < 16)) goto L_0DDA6E;
L_0DD9EC:
    if (!(l[0] == *(uint32_t*)(&g[467] + (l[1])*4))) goto L_0DDA26;
L_0DDA08:
    *(uint32_t*)(&g[467] + l[1]*4) = 0;
    goto L_0DDA5A;
L_0DDA26:
    if (!(l[0] == *(uint32_t*)(&g[499] + (l[1])*4))) goto L_0DDA5A;
L_0DDA42:
    *(uint32_t*)(&g[499] + l[1]*4) = 0;
L_0DDA5A:
    (*(uint32_t*)(&l[1]))++;
    goto L_0DD9D6;
L_0DDA6E:
    if (!(!(script_2(l[0])))) goto L_0DDAA8;
L_0DDA8E:
    script_3(l[0]);
