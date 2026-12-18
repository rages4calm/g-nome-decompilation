/* G-NOME script resource #5193 (script ordinal 1235)
 * script-image virtual address (relative): 0x00070D0C; size 0x1AE (430 bytes)
 * file offset 0x0008A3C1; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 115, 2);
    SetProperty(l[0], 54, 0);
    script_406(l[0]);
    script_2097(l[0], 0, -1000);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 65, 0, 8);
    ARRAY_SET(l[1], 199, 0, 9);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 102, 0);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
