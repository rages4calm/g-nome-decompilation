/* G-NOME script resource #5095 (script ordinal 1221)
 * script-image virtual address (relative): 0x0006EC28; size 0x58C (1420 bytes)
 * file offset 0x000882DD; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 2);
    script_406(l[0]);
    SetProperty(l[0], 54, 2);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 55, 0, 1);
    ARRAY_SET(l[1], 61, 0, 11);
    ARRAY_SET(l[1], 63, 0, 8);
    ARRAY_SET(l[1], 177, 0, 9);
    script_2056(l[0], 0);
    script_2057(l[0], 800);
    SetProperty(l[0], 100, 1);
    script_2070(l[0], 2, 18000);
    script_2074(l[0], 1, 0, -1100, 1000);
    SetProperty(l[0], 102, 2);
    script_1656(l[0], 22, 2000, 0);
    if (!(5076)) goto L_06EF56;
L_06EED0:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(5076, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_06EF7A;
L_06EF56:
    SetProperty(l[0], 103, 0);
L_06EF7A:
    setCurrentTask(l[0], 2024, 1, 0, 3500, 0, 0, 0, 0);
    SetProperty(l[0], 93, 5093);
    SetProperty(l[0], 7, 10);
    SetProperty(l[0], 72, 8637);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 8643);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    SetProperty(l[0], 130, 5094);
    script_5094(l[0]);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
