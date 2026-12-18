/* G-NOME script resource #4395 (script ordinal 1128)
 * script-image virtual address (relative): 0x00062F9E; size 0x4C6 (1222 bytes)
 * file offset 0x0007C653; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 18, 20000);
    SetProperty(l[0], 77, 0);
    script_2094(l[0], 0, 0, -1000);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 70, 0, 1);
    ARRAY_SET(l[1], 194, 0, 9);
    script_2056(l[0], 20);
    script_2057(l[0], 200);
    script_2095(l[0], 0, -1000);
    SetProperty(l[0], 102, 0);
    if (!(0)) goto L_0631E8;
L_063162:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(0, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_06320C;
L_0631E8:
    SetProperty(l[0], 103, 0);
L_06320C:
    SetProperty(l[0], 93, 1187);
    SetProperty(l[0], 72, 1184);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 1186);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 101, 0);
    SetModelDimensions(GetProperty(l[0], 39), 0, l[0], 55, 56, 57);
    SetProperty(l[0], 47, 2280);
    SetProperty(l[0], 7, 42);
    SetProperty(l[0], 8, 0);
    SetProperty(l[0], 13, 4388);
    AnimateFrame(l[0], 4388, 0);
    SetProperty(l[0], 130, 4396);
    script_4396(l[0]);
    SetProperty(l[0], 131, 4397);
    SetProperty(l[0], 9, 1);
