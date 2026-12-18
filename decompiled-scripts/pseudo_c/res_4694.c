/* G-NOME script resource #4694 (script ordinal 1167)
 * script-image virtual address (relative): 0x00068076; size 0x560 (1376 bytes)
 * file offset 0x0008172B; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 115, 0);
    SetProperty(l[0], 54, 0);
    script_406(l[0]);
    SetProperty(l[0], 40, 17000);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 62, 0, 8);
    ARRAY_SET(l[1], 185, 0, 9);
    script_2097(l[0], 0, -1000);
    setCurrentTask(l[0], 2024, 1, 0, 500, 0, 0, 0, 0);
    script_2070(l[0], 2, 18000);
    script_2074(l[0], 3, 0, -1100, 500);
    SetProperty(l[0], 10, 2);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    if (!(4678)) goto L_068390;
L_0682FE:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(4678, 1));
    script_1656(l[0], 28, 1500, 0);
    script_1656(l[0], 28, 1500, 1);
    goto L_0683B4;
L_068390:
    SetProperty(l[0], 102, 0);
L_0683B4:
    if (!(4677)) goto L_068492;
L_0683C4:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(4677, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_0684B6;
L_068492:
    SetProperty(l[0], 103, 0);
L_0684B6:
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 130, 4693);
    script_4693(l[0]);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
