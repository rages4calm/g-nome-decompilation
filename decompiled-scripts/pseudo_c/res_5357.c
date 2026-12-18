/* G-NOME script resource #5357 (script ordinal 1255)
 * script-image virtual address (relative): 0x0007328C; size 0x622 (1570 bytes)
 * file offset 0x0008C941; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 3);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 56, 0, 1);
    ARRAY_SET(l[1], 61, 0, 11);
    ARRAY_SET(l[1], 63, 0, 8);
    ARRAY_SET(l[1], 177, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 0);
    script_2057(l[0], 700);
    script_2048(l[0]);
    if (!(5339)) goto L_0734D6;
L_07346E:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(5339, 1));
    script_1656(l[0], 22, 1500, 0);
    goto L_0734FA;
L_0734D6:
    SetProperty(l[0], 102, 0);
L_0734FA:
    if (!(5338)) goto L_0735D8;
L_07350A:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(5338, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_0735FC;
L_0735D8:
    SetProperty(l[0], 103, 0);
L_0735FC:
    SetProperty(l[0], 10, 1);
    script_2070(l[0], 1, 18000);
    script_2074(l[0], 3, 0, -900, 1000);
    setCurrentTask(l[0], 2024, 1, 0, 3500, 0, 0, 0, 0);
    SetProperty(l[0], 7, 30);
    SetProperty(l[0], 93, 5355);
    SetProperty(l[0], 130, 5356);
    script_5356(l[0]);
    SetProperty(l[0], 72, 8707);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 8713);
    SetProperty(l[0], 101, 3);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 104, 1);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
