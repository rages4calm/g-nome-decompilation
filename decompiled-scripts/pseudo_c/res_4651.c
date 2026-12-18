/* G-NOME script resource #4651 (script ordinal 1162)
 * script-image virtual address (relative): 0x0006742C; size 0x676 (1654 bytes)
 * file offset 0x00080AE1; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 115, 1);
    SetProperty(l[0], 54, 1);
    script_406(l[0]);
    SetProperty(l[0], 40, 17000);
    SetUpdateScript(l[0], 1723);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 54, 0, 1);
    ARRAY_SET(l[1], 62, 0, 8);
    ARRAY_SET(l[1], 184, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2070(l[0], 1, 18000);
    script_2074(l[0], 3, 0, -1100, 1400);
    SetProperty(l[0], 10, 1);
    script_2056(l[0], 0);
    script_2057(l[0], 300);
    if (!(4633)) goto L_067766;
L_067680:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(4633, 1));
    script_1656(l[0], 10, 30, 0);
    script_1656(l[0], 10, 30, 1);
    script_1656(l[0], 10, 30, 2);
    script_1656(l[0], 10, 30, 3);
    goto L_06778A;
L_067766:
    SetProperty(l[0], 102, 0);
L_06778A:
    if (!(4632)) goto L_067868;
L_06779A:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(4632, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_06788C;
L_067868:
    SetProperty(l[0], 103, 0);
L_06788C:
    SetProperty(l[0], 72, 8625);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 8631);
    SetProperty(l[0], 93, 4649);
    SetProperty(l[0], 130, 4650);
    script_4650(l[0]);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    setCurrentTask(l[0], 2024, 1, 0, 2500, 0, 0, 0, 0);
