/* G-NOME script resource #2294 (script ordinal 758)
 * script-image virtual address (relative): 0x0003DCFE; size 0x886 (2182 bytes)
 * file offset 0x000573B3; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[11] = 0;
    nop();
    l[16] = ARRAY_GET(l[2], l[1], 2);
    l[15] = ARRAY_GET(l[2], l[1], 3);
    l[10] = l[15] - l[6];
    if (!(l[10] <= 0)) goto L_03DDBA;
L_03DD94:
    l[10] = 0;
    l[11] = -1;
L_03DDBA:
    ARRAY_SET(l[2], l[10], l[1], 3);
    nop();
    if (!(l[11] != -1)) goto L_03DE1C;
L_03DDFE:
    l[11] = l[16] * 2 / l[10];
L_03DE1C:
    if (!(GetProperty(l[0], 0) > 200)) goto L_03E03C;
L_03DE46:
    if (!(l[4])) goto L_03DE82;
L_03DE56:
    l[12] = ARRAY_GET(l[4], l[1]);
    goto L_03DE94;
L_03DE82:
    l[12] = 1;
L_03DE94:
    nop();
    if (!(l[11] >= 4 && l[12] != 1)) goto L_03E016;
L_03DEBE:
    *(uint32_t*)(l[9]) = 1;
    script_2299(l[0], l[1], 79, 5);
    script_2299(l[0], l[1], 81, 6);
    if (!(l[0] == g[973])) goto L_03DF84;
L_03DF3A:
    script_334(118, 0, 1, 0);
    script_877(l[0]);
    goto L_03DFB4;
L_03DF84:
    if (!(l[0] == g[1811])) goto L_03DFB4;
L_03DF9A:
    script_878(g[973]);
L_03DFB4:
    ARRAY_SET(l[4], 1, l[1]);
    script_1710(l[0], GetProperty(l[0], 122) / 2);
    goto L_03E030;
L_03E016:
    if (!(l[11] == -1)) goto L_03E030;
L_03E02E:
    nop();
L_03E030:
    return l[11]; /* VM result state+0x3e1f */
L_03E03C:
    l[12] = ARRAY_GET(l[4], l[1]);
    if (!(l[11] == -1)) goto L_03E138;
L_03E07A:
    if (!(l[7] != 2301 && l[7] != 2304)) goto L_03E132;
L_03E0A2:
    script_2297(l[0], l[1], l[2], l[3]);
    if (!(l[0] == g[973])) goto L_03E102;
L_03E0E2:
    script_877(g[973]);
    goto L_03E132;
L_03E102:
    if (!(l[0] == g[1811])) goto L_03E132;
L_03E118:
    script_878(g[973]);
L_03E132:
    goto L_03E578;
L_03E138:
    if (!((l[11] >= 4 || l[10] == 1) && l[12] != 2)) goto L_03E33A;
L_03E170:
    *(uint32_t*)(l[9]) = 1;
    script_2299(l[0], l[1], 79, 3);
    ARRAY_SET(l[4], 2, l[1]);
    if (!(l[0] == g[973])) goto L_03E230;
L_03E1E6:
    script_334(118, 0, 1, 0);
    script_877(l[0]);
    goto L_03E260;
L_03E230:
    if (!(l[0] == g[1811])) goto L_03E260;
L_03E246:
    script_878(g[973]);
L_03E260:
    script_1710(l[0], GetProperty(l[0], 122) / 2);
    l[14] = script_2293(l[1], GetProperty(l[0], 83));
    if (!(l[14] != 1000)) goto L_03E334;
L_03E2E6:
    script_2299(l[0], l[14], 80, 6);
    ARRAY_SET(l[5], 2, l[14]);
L_03E334:
    goto L_03E578;
L_03E33A:
    l[17] = l[16] * 3 / l[10];
    nop();
    l[18] = ARRAY_GET(l[2], l[1], 0);
    l[19] = ARRAY_GET(l[2], l[1], 1);
    if (!((l[19] * 2 < l[18] || l[17] >= 4) && l[12] == 0)) goto L_03E578;
L_03E3EC:
    *(uint32_t*)(l[9]) = 1;
    script_2299(l[0], l[1], 79, 2);
    ARRAY_SET(l[4], 1, l[1]);
    if (!(l[0] == g[973])) goto L_03E4AC;
L_03E462:
    script_334(117, 0, 1, 0);
    script_877(l[0]);
    goto L_03E4DC;
L_03E4AC:
    if (!(l[0] == g[1811])) goto L_03E4DC;
L_03E4C2:
    script_878(g[973]);
L_03E4DC:
    l[14] = script_2293(l[1], GetProperty(l[0], 83));
    if (!(l[14] != 1000)) goto L_03E578;
L_03E52A:
    script_2299(l[0], l[14], 80, 5);
    ARRAY_SET(l[5], 1, l[14]);
L_03E578:
    return l[11]; /* VM result state+0x3e1f */
