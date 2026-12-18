/* G-NOME script resource #4601 (script ordinal 1155)
 * script-image virtual address (relative): 0x0006671E; size 0x59A (1434 bytes)
 * file offset 0x0007FDD3; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 115, 1);
    SetProperty(l[0], 54, 1);
    script_406(l[0]);
    script_2097(l[0], 0, -1000);
    SetProperty(l[0], 40, 17000);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 67, 0, 8);
    ARRAY_SET(l[1], 70, 0, 1);
    ARRAY_SET(l[1], 193, 0, 9);
    SetProperty(l[0], 43, 30);
    SetProperty(l[0], 44, 4595);
    script_2070(l[0], 4, 18000);
    script_2074(l[0], 5, 0, -1100, 500);
    SetProperty(l[0], 10, 4);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    if (!(4581)) goto L_066A4E;
L_0669BC:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(4581, 1));
    script_1656(l[0], 11, 500, 0);
    script_1656(l[0], 11, 500, 1);
    goto L_066A72;
L_066A4E:
    SetProperty(l[0], 102, 0);
L_066A72:
    if (!(4580)) goto L_066B50;
L_066A82:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(4580, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_066B74;
L_066B50:
    SetProperty(l[0], 103, 0);
L_066B74:
    SetProperty(l[0], 7, 5);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 130, 4600);
    script_4600(l[0]);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
