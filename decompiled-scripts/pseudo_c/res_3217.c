/* G-NOME script resource #3217 (script ordinal 939)
 * script-image virtual address (relative): 0x00055070; size 0x726 (1830 bytes)
 * file offset 0x0006E725; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 2);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 59, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 68, 0, 8);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 3216, 0, 9);
    script_2056(l[0], 40);
    script_2057(l[0], 2000);
    script_2070(l[0], 0, 4500);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAngularAccel(l[0], 700, 700, 7000);
    SetMaxAccel(l[0], 25);
    script_2074(l[0], 24, 0, -900, 2400);
    script_2066(l[0], -80, 100, 35, 20);
    SetProperty(l[0], 102, 6);
    script_1656(l[0], 3, 150, 0);
    script_1656(l[0], 3, 150, 4);
    script_1656(l[0], 23, 1500, 1);
    SetProperty(l[0], 103, 5);
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 3198, 3202, 0, 7, 3199, 3200, 0);
    addAnimation(l[0], 1, 2, 3199, 3203, 0, 13, 0, 3199, 0);
    addAnimation(l[0], 2, 4, 3200, 3204, 0, 7, 3197, 3198, 1721);
    addAnimation(l[0], 3, 11, 3197, 3201, 0, 8, 0, 0, 0);
    addTrigger(l[0], 3199, 1, 3200, 0);
    addTrigger(l[0], 3200, 1, 3197, 0);
    addTrigger(l[0], 3197, 2, 3198, 1);
    addTrigger(l[0], 3198, 3, 3199, 0);
    installAnimationType(l[0], 2);
    SetProperty(l[0], 99, 3199);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 3199, l[0], 55, 56, 57);
    SetProperty(l[0], 72, 3207);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 3209);
    SetProperty(l[0], 93, 3215);
