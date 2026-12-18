/* G-NOME script resource #4738 (script ordinal 1174)
 * script-image virtual address (relative): 0x00068E04; size 0x57C (1404 bytes)
 * file offset 0x000824B9; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 0);
    SetProperty(l[0], 54, 0);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 62, 0, 8);
    ARRAY_SET(l[1], 178, 0, 9);
    ARRAY_SET(l[1], 70, 0, 1);
    script_2097(l[0], 0, -1000);
    SetProperty(l[0], 10, 1);
    script_2056(l[0], 0);
    script_2057(l[0], 1200);
    if (!(0)) goto L_06902A;
L_068FE6:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(0, 1) / 3);
    goto L_06904E;
L_06902A:
    SetProperty(l[0], 102, 0);
L_06904E:
    if (!(0)) goto L_06912C;
L_06905E:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(0, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_069150;
L_06912C:
    SetProperty(l[0], 103, 0);
L_069150:
    SetProperty(l[0], 93, 1183);
    SetProperty(l[0], 72, 1180);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 1182);
    SetProperty(l[0], 130, 4737);
    script_4737(l[0]);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 0);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetUpdateScript(l[0], 4741);
    SetProperty(l[0], 14, 0);
    SetProperty(l[0], 42, 1);
    AnimateFrame(l[0], 4733, 0);
    SetProperty(l[0], 13, 4733);
