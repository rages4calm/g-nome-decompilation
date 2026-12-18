/* G-NOME script resource #4718 (script ordinal 1170)
 * script-image virtual address (relative): 0x00068746; size 0x478 (1144 bytes)
 * file offset 0x00081DFB; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 18, 20000);
    SetProperty(l[0], 77, 0);
    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 0);
    SetProperty(l[0], 54, 0);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 53, 0, 1);
    ARRAY_SET(l[1], 69, 0, 8);
    ARRAY_SET(l[1], 186, 0, 9);
    script_2097(l[0], 0, 0);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    SetProperty(l[0], 102, 0);
    if (!(0)) goto L_068A14;
L_06898E:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(0, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_068A38;
L_068A14:
    SetProperty(l[0], 103, 0);
L_068A38:
    SetProperty(l[0], 72, 4714);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 4716);
    SetProperty(l[0], 93, 4717);
    SetProperty(l[0], 7, 30);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 0);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetUpdateScript(l[0], 1776);
