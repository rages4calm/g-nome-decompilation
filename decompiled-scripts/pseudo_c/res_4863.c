/* G-NOME script resource #4863 (script ordinal 1191)
 * script-image virtual address (relative): 0x0006B2F4; size 0x59A (1434 bytes)
 * file offset 0x000849A9; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 115, 0);
    SetProperty(l[0], 54, 0);
    script_406(l[0]);
    SetProperty(l[0], 40, 17000);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 66, 0, 8);
    ARRAY_SET(l[1], 70, 0, 1);
    ARRAY_SET(l[1], 193, 0, 9);
    script_2097(l[0], 0, -1000);
    SetProperty(l[0], 43, 30);
    SetProperty(l[0], 44, 4855);
    script_2070(l[0], 6, 18000);
    script_2074(l[0], 7, 0, -1100, 500);
    SetProperty(l[0], 10, 6);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    if (!(4841)) goto L_06B624;
L_06B592:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(4841, 1));
    script_1656(l[0], 6, 400, 0);
    script_1656(l[0], 6, 400, 1);
    goto L_06B648;
L_06B624:
    SetProperty(l[0], 102, 0);
L_06B648:
    if (!(4840)) goto L_06B726;
L_06B658:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(4840, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_06B74A;
L_06B726:
    SetProperty(l[0], 103, 0);
L_06B74A:
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 130, 4862);
    script_4862(l[0]);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetProperty(l[0], 13, 4855);
