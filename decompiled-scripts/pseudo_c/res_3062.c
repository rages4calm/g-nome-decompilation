/* G-NOME script resource #3062 (script ordinal 929)
 * script-image virtual address (relative): 0x00052F88; size 0x7F4 (2036 bytes)
 * file offset 0x0006C63D; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 1);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 3060, 0, 1);
    ARRAY_SET(l[1], 3061, 0, 8);
    ARRAY_SET(l[1], 72, 0, 10);
    ARRAY_SET(l[1], 183, 0, 9);
    SetProperty(l[0], 77, -1);
    script_2056(l[0], 3);
    script_2057(l[0], 300);
    script_2070(l[0], 3, 7000);
    script_2074(l[0], 18, 0, -1400, 1100);
    script_2066(l[0], -15, 50, 5, 5);
    SetProperty(l[0], 102, 4);
    script_1656(l[0], 24, 2000, 0);
    script_1656(l[0], 26, 5, 1);
    SetProperty(l[0], 103, 2);
    script_2305(l[0], 1, 0);
    script_2305(l[0], 2, 1);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 51, 1);
    addAnimation(l[0], 0, 1, 3038, 0, 3046, 8, 3039, 3040, 0);
    addAnimation(l[0], 1, 3, 3039, 0, 3047, 12, 0, 3039, 0);
    addAnimation(l[0], 2, 4, 3040, 0, 3048, 8, 3038, 3038, 1721);
    addAnimation(l[0], 3, 5, 3043, 0, 3051, 0, -1, 0, 1721);
    addAnimation(l[0], 4, 9, 3044, 0, 3052, 0, 3038, 0, 0);
    addAnimation(l[0], 5, 7, 3041, 0, 3049, 0, -1, 0, 1721);
    addAnimation(l[0], 6, 10, 3042, 0, 3050, 0, 3038, 0, 0);
    addAnimation(l[0], 7, 11, 3037, 0, 3045, 8, 3038, 0, 0);
    addTrigger(l[0], 3039, 1, 3040, 0);
    addTrigger(l[0], 3039, 10, 3039, 0);
    addTrigger(l[0], 3039, 3, 3039, 0);
    addTrigger(l[0], 3038, 2, 3039, 0);
    installAnimationType(l[0], 4);
    SetMaxAngularVelocity(l[0], 700, 700, 12000);
    SetMaxAngularAccel(l[0], 500, 500, 9000);
    SetMaxAccel(l[0], 70);
    SetProperty(l[0], 93, 3059);
    SetProperty(l[0], 72, 3055);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 3057);
    SetProperty(l[0], 99, 3038);
    SetProperty(l[0], 101, 5);
    SetModelDimensions(GetProperty(l[0], 79), 3038, l[0], 55, 56, 57);
