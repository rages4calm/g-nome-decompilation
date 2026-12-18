/* G-NOME script resource #4912 (script ordinal 1197)
 * script-image virtual address (relative): 0x0006BF46; size 0x622 (1570 bytes)
 * file offset 0x000855FB; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 0);
    SetProperty(l[0], 54, 0);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 62, 0, 8);
    ARRAY_SET(l[1], 184, 0, 9);
    ARRAY_SET(l[1], 53, 0, 1);
    SetProperty(l[0], 100, 1);
    script_2070(l[0], 2, 18000);
    script_2074(l[0], 3, 0, -1100, 1500);
    SetProperty(l[0], 10, 2);
    script_2056(l[0], 0);
    script_2057(l[0], 200);
    if (!(4894)) goto L_06C22C;
L_06C19A:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(4894, 1));
    script_1656(l[0], 4, 40, 0);
    script_1656(l[0], 5, 40, 1);
    goto L_06C250;
L_06C22C:
    SetProperty(l[0], 102, 0);
L_06C250:
    if (!(4893)) goto L_06C32E;
L_06C260:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(4893, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_06C352;
L_06C32E:
    SetProperty(l[0], 103, 0);
L_06C352:
    SetProperty(l[0], 130, 4911);
    script_4911(l[0]);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 93, 4910);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 72, 8632);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 8636);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    setCurrentTask(l[0], 2024, 1, 0, 2500, 0, 0, 0, 0);
