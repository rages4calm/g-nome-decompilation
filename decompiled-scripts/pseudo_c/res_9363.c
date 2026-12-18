/* G-NOME script resource #9363 (script ordinal 2272)
 * script-image virtual address (relative): 0x000F0C78; size 0x3C6 (966 bytes)
 * file offset 0x0010A32D; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(GetProperty(l[0], 0) < 100 && GetProperty(l[0], 54) == 1)) goto L_0F0CE6;
L_0F0CD8:
    (*(uint32_t*)(&g[710]))++;
L_0F0CE6:
    if (!(l[0] == g[397])) goto L_0F0D7E;
L_0F0CFC:
    if (!(script_2081(g[973], 54) == GetProperty(g[397], 54))) goto L_0F0D58;
L_0F0D38:
    script_2249(3000);
    goto L_0F0D78;
L_0F0D58:
    script_2246(3000, -1);
L_0F0D78:
    goto L_0F103E;
L_0F0D7E:
    if (!(g[1868] > 1200 || g[710] > 10)) goto L_0F0E3A;
L_0F0DA6:
    if (!(script_2081(g[973], 54) == GetProperty(g[397], 54))) goto L_0F0E08;
L_0F0DE2:
    script_2246(3000, -1);
    goto L_0F0E22;
L_0F0E08:
    script_2249(3000);
L_0F0E22:
    g[985] = 15;
    goto L_0F103E;
L_0F0E3A:
    if (!(l[0] == g[419])) goto L_0F0E68;
L_0F0E50:
    g[419] = 0;
    goto L_0F103E;
L_0F0E68:
    if (!(l[0] == g[385])) goto L_0F0E96;
L_0F0E7E:
    g[385] = 0;
    goto L_0F103E;
L_0F0E96:
    if (!(l[0] == g[381])) goto L_0F0FC0;
L_0F0EAC:
    g[381] = 0;
    l[1] = 0;
L_0F0ED0:
    if (!(l[1] < 8)) goto L_0F0FBA;
L_0F0EE6:
    if (!(*(uint32_t*)(&g[758] + (l[1])*4) && GetProperty(*(uint32_t*)(&g[758] + (l[1])*4), 54) == 1)) goto L_0F0F46;
L_0F0F26:
    script_2105(*(uint32_t*)(&g[758] + (l[1])*4));
L_0F0F46:
    if (!(*(uint32_t*)(&g[738] + (l[1])*4) && GetProperty(*(uint32_t*)(&g[738] + (l[1])*4), 54) == 1)) goto L_0F0FA6;
L_0F0F86:
    script_2105(*(uint32_t*)(&g[738] + (l[1])*4));
L_0F0FA6:
    (*(uint32_t*)(&l[1]))++;
    goto L_0F0ED0;
L_0F0FBA:
    goto L_0F103E;
L_0F0FC0:
    l[1] = 0;
L_0F0FD2:
    if (!(l[1] < 8)) goto L_0F103E;
L_0F0FE8:
    if (!(l[0] == *(uint32_t*)(&g[758] + (l[1])*4))) goto L_0F100C;
L_0F1004:
    nop();
    goto L_0F102A;
L_0F100C:
    if (!(l[0] == *(uint32_t*)(&g[738] + (l[1])*4))) goto L_0F102A;
L_0F1028:
    nop();
L_0F102A:
    (*(uint32_t*)(&l[1]))++;
    goto L_0F0FD2;
