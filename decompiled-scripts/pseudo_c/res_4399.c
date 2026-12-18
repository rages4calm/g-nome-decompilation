/* G-NOME script resource #4399 (script ordinal 1132)
 * script-image virtual address (relative): 0x000638AE; size 0x30E (782 bytes)
 * file offset 0x0007CF63; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) == 270)) goto L_0638DA;
L_0638D8:
    return; /* halt */
L_0638DA:
    l[3] = 14;
    l[4] = GetProperty(l[0], 14);
    if (!(l[4] == l[3])) goto L_06396C;
L_063928:
    script_1780(l[0]);
    script_326(l[0], 1, 0, 0);
L_06396C:
    l[4] = l[4] - 1;
    if (!(l[4] < 0)) goto L_063AC4;
L_06399A:
    SetProperty(l[0], 42, 0);
    script_330(l[0], 1);
    SetUpdateScript(l[0], 1729);
    if (!(g[995])) goto L_063A2E;
L_063A0E:
    CALL_SCRIPT_INDIRECT(g[995], l[0], 0);
L_063A2E:
    SetModelDimensions(GetProperty(l[0], 39), 4388, l[0], 55, 56, 57);
    SetProperty(l[0], 56, GetProperty(l[0], 56) / 3);
    l[4] = 0;
L_063AC4:
    SetProperty(l[0], 14, l[4]);
    script_874(l[0], 12);
    l[2] = GetProperty(l[0], 79);
    if (!(l[2])) goto L_063B62;
L_063B3E:
    AnimateModelFrame(l[2], 4388, l[4]);
L_063B62:
    l[2] = GetProperty(l[0], 81);
    if (!(l[2])) goto L_063BBC;
L_063B98:
    AnimateModelFrame(l[2], 4388, l[4]);
