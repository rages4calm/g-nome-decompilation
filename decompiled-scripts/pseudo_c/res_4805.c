/* G-NOME script resource #4805 (script ordinal 1184)
 * script-image virtual address (relative): 0x0006A448; size 0x458 (1112 bytes)
 * file offset 0x00083AFD; chunk 4; fileIndex 0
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
    ARRAY_SET(l[1], 69, 0, 8);
    ARRAY_SET(l[1], 188, 0, 9);
    ARRAY_SET(l[1], 53, 0, 1);
    script_2056(l[0], 0);
    script_2057(l[0], 1200);
    SetProperty(l[0], 102, 0);
    if (!(0)) goto L_06A6F2;
L_06A624:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(0, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_06A716;
L_06A6F2:
    SetProperty(l[0], 103, 0);
L_06A716:
    SetProperty(l[0], 7, 20);
    SetProperty(l[0], 93, 1183);
    SetProperty(l[0], 72, 1180);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 1182);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 0);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    script_2285(l[0], 1, 1);
