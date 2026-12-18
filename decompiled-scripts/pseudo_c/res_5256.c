/* G-NOME script resource #5256 (script ordinal 1242)
 * script-image virtual address (relative): 0x00071B3C; size 0x3EC (1004 bytes)
 * file offset 0x0008B1F1; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 3);
    SetProperty(l[0], 54, 3);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 69, 0, 8);
    ARRAY_SET(l[1], 181, 0, 9);
    ARRAY_SET(l[1], 56, 0, 1);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    SetProperty(l[0], 102, 0);
    if (!(0)) goto L_071D9E;
L_071D18:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(0, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_071DC2;
L_071D9E:
    SetProperty(l[0], 103, 0);
L_071DC2:
    SetProperty(l[0], 93, 1215);
    SetProperty(l[0], 7, 40);
    SetProperty(l[0], 72, 1212);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 1214);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 0);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
