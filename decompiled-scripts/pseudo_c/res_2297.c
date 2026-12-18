/* G-NOME script resource #2297 (script ordinal 761)
 * script-image virtual address (relative): 0x0003EA26; size 0x3DE (990 bytes)
 * file offset 0x000580DB; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 92);
    l[5] = 0;
    nop();
    l[6] = script_2298(l[0], 79, l[1], 86);
    if (!(l[4] == 0)) goto L_03EABE;
L_03EAA6:
    l[5] = l[6];
    goto L_03EAF0;
L_03EABE:
    if (!(l[6])) goto L_03EAF0;
L_03EACE:
    RES_CMD_DF(l[6]);
    DELETE_RESOURCE(l[6]);
L_03EAF0:
    l[8] = ARRAY_GET(l[3], l[1], 4);
    if (!(l[8] != 1000)) goto L_03EC1E;
L_03EB30:
    l[9] = ARRAY_HEADER_FIELD(GetProperty(l[0], 83), 0) - 1;
    if (!(l[8] <= l[9])) goto L_03EC1C;
L_03EB84:
    nop();
    l[6] = script_2298(l[0], 80, l[8], 87);
    if (!(l[4] == 1)) goto L_03EBE4;
L_03EBCC:
    l[5] = l[6];
    goto L_03EC16;
L_03EBE4:
    if (!(l[6])) goto L_03EC16;
L_03EBF4:
    RES_CMD_DF(l[6]);
    DELETE_RESOURCE(l[6]);
L_03EC16:
    goto L_03EC1E;
L_03EC1C:
    nop();
L_03EC1E:
    l[7] = ARRAY_GET(l[3], l[1], 5);
    if (!(l[7] != 1000)) goto L_03ED4C;
L_03EC5E:
    l[9] = ARRAY_HEADER_FIELD(GetProperty(l[0], 82), 0) - 1;
    if (!(l[7] <= l[9])) goto L_03ED4A;
L_03ECB2:
    nop();
    l[6] = script_2298(l[0], 81, l[7], 88);
    if (!(l[4] == 2)) goto L_03ED12;
L_03ECFA:
    l[5] = l[6];
    goto L_03ED44;
L_03ED12:
    if (!(l[6])) goto L_03ED44;
L_03ED22:
    RES_CMD_DF(l[6]);
    DELETE_RESOURCE(l[6]);
L_03ED44:
    goto L_03ED4C;
L_03ED4A:
    nop();
L_03ED4C:
    if (!(l[5])) goto L_03EE02;
L_03ED5C:
    if (!(GetProperty(l[0], 0) < 100)) goto L_03EDB6;
L_03ED86:
    ExplodeModel(l[5], -77, 100, 1732);
    goto L_03EDE0;
L_03EDB6:
    ExplodeModel(l[5], -77, 100, 1731);
L_03EDE0:
    RES_CMD_DF(l[5]);
    DELETE_RESOURCE(l[5]);
L_03EE02:
    nop();
