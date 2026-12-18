/* G-NOME script resource #5070 (script ordinal 1218)
 * script-image virtual address (relative): 0x0006E5B2; size 0x4CE (1230 bytes)
 * file offset 0x00087C67; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 115, 2);
    SetProperty(l[0], 54, 2);
    script_406(l[0]);
    SetProperty(l[0], 40, 17000);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 69, 0, 8);
    if (!(g[2076])) goto L_06E706;
L_06E6D6:
    ARRAY_SET(l[1], 192, 0, 9);
    goto L_06E730;
L_06E706:
    ARRAY_SET(l[1], 198, 0, 9);
L_06E730:
    ARRAY_SET(l[1], 55, 0, 1);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    SetProperty(l[0], 102, 0);
    if (!(0)) goto L_06E854;
L_06E7CE:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(0, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_06E878;
L_06E854:
    SetProperty(l[0], 103, 0);
L_06E878:
    if (!(g[2076])) goto L_06E8FA;
L_06E888:
    SetProperty(l[0], 72, 2208);
    SetProperty(l[0], 75, 5069);
    SetProperty(l[0], 93, 5068);
    goto L_06E966;
L_06E8FA:
    SetProperty(l[0], 72, 1188);
    SetProperty(l[0], 75, 1190);
    SetProperty(l[0], 93, 1191);
L_06E966:
    SetProperty(l[0], 7, 26);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 101, 0);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetUpdateScript(l[0], 1723);
