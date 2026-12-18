/* G-NOME script resource #4834 (script ordinal 1188)
 * script-image virtual address (relative): 0x0006AB0A; size 0x666 (1638 bytes)
 * file offset 0x000841BF; chunk 4; fileIndex 0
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
    ARRAY_SET(l[1], 53, 0, 1);
    ARRAY_SET(l[1], 61, 0, 11);
    ARRAY_SET(l[1], 63, 0, 8);
    ARRAY_SET(l[1], 177, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 0);
    script_2057(l[0], 500);
    script_2048(l[0]);
    if (!(4816)) goto L_06ADBC;
L_06AD2A:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(4816, 1));
    script_1656(l[0], 23, 1500, 0);
    script_1656(l[0], 23, 1500, 4);
    goto L_06ADE0;
L_06ADBC:
    SetProperty(l[0], 102, 0);
L_06ADE0:
    if (!(4815)) goto L_06AEBE;
L_06ADF0:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(4815, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_06AEE2;
L_06AEBE:
    SetProperty(l[0], 103, 0);
L_06AEE2:
    SetProperty(l[0], 10, 2);
    script_2070(l[0], 2, 18000);
    script_2074(l[0], 3, 0, -900, 1500);
    setCurrentTask(l[0], 2024, 1, 0, 3500, 0, 0, 0, 0);
    SetProperty(l[0], 130, 4833);
    script_4833(l[0]);
    SetProperty(l[0], 93, 4832);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 72, 8632);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 8636);
    SetProperty(l[0], 101, 3);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    SetProperty(l[0], 104, 1);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
