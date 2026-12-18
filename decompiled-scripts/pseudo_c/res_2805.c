/* G-NOME script resource #2805 (script ordinal 908)
 * script-image virtual address (relative): 0x0004F5B6; size 0x590 (1424 bytes)
 * file offset 0x00068C6B; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 0);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 2803, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 66, 0, 8);
    ARRAY_SET(l[1], 2802, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 30);
    script_2057(l[0], 1000);
    SetMaxAngularVelocity(l[0], 700, 700, 10000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
    SetMaxAccel(l[0], 40);
    script_2070(l[0], 2, 18000);
    script_2074(l[0], 4, 1, -1600, 400);
    script_2066(l[0], -80, 160, 35, 20);
    SetProperty(l[0], 102, 6);
    script_1656(l[0], 5, 30, 0);
    script_1656(l[0], 6, 800, 1);
    script_1656(l[0], 6, 800, 5);
    SetProperty(l[0], 103, 5);
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 130, 2804);
    script_2804(l[0]);
    SetProperty(l[0], 72, 2793);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 2799);
    SetProperty(l[0], 93, 2801);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
