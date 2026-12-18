/* G-NOME script resource #4456 (script ordinal 1135)
 * script-image virtual address (relative): 0x000641F4; size 0x3C8 (968 bytes)
 * file offset 0x0007D8A9; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 115, 1);
    SetProperty(l[0], 54, 1);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 54, 0, 1);
    ARRAY_SET(l[1], 62, 0, 8);
    ARRAY_SET(l[1], 181, 0, 9);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    SetProperty(l[0], 102, 0);
    if (!(0)) goto L_064432;
L_0643AC:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(0, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_064456;
L_064432:
    SetProperty(l[0], 103, 0);
L_064456:
    SetProperty(l[0], 93, 1187);
    SetProperty(l[0], 72, 1184);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 1186);
    SetProperty(l[0], 7, 20);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 0);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
