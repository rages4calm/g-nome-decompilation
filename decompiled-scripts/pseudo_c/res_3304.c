/* G-NOME script resource #3304 (script ordinal 947)
 * script-image virtual address (relative): 0x000564AC; size 0x8A4 (2212 bytes)
 * file offset 0x0006FB61; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 2);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 3302, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 68, 0, 8);
    ARRAY_SET(l[1], 3301, 0, 9);
    SetProperty(l[0], 100, 0);
    script_2056(l[0], 18);
    script_2057(l[0], 1400);
    script_2070(l[0], 3, 18000);
    SetMaxAngularVelocity(l[0], 700, 700, 10000);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAccel(l[0], 40);
    script_2074(l[0], 2, 0, -1000, 900);
    script_2066(l[0], -180, 230, 60, 30);
    if (!(3273)) goto L_056832;
L_056776:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(3273, 1));
    script_1656(l[0], 31, 2000, 0);
    script_1656(l[0], 11, 510, 1);
    script_1656(l[0], 6, 500, 2);
    goto L_056856;
L_056832:
    SetProperty(l[0], 102, 0);
L_056856:
    if (!(3272)) goto L_056934;
L_056866:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(3272, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_056958;
L_056934:
    SetProperty(l[0], 103, 5);
L_056958:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 3283, 0, 3287, 8, 3284, 3285, 0);
    addAnimation(l[0], 1, 2, 3284, 0, 3288, 16, 0, 3284, 0);
    addAnimation(l[0], 2, 4, 3285, 0, 3289, 8, 3282, 3283, 1721);
    addAnimation(l[0], 3, 11, 3282, 3282, 3282, 8, 0, 0, 0);
    addTrigger(l[0], 3284, 1, 3285, 0);
    addTrigger(l[0], 3285, 9, 0, 0);
    addTrigger(l[0], 3285, 1, 3282, 0);
    addTrigger(l[0], 3282, 2, 3283, 1);
    addTrigger(l[0], 3283, 8, 0, 0);
    addTrigger(l[0], 3283, 3, 3284, 0);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 75, 3294);
    SetProperty(l[0], 93, 3300);
    SetProperty(l[0], 72, 3292);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 99, 3282);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 3282, l[0], 55, 56, 57);
    SetProperty(l[0], 130, 3303);
    script_3303(l[0]);
