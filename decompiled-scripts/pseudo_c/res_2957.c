/* G-NOME script resource #2957 (script ordinal 918)
 * script-image virtual address (relative): 0x00051204; size 0x9DE (2526 bytes)
 * file offset 0x0006A8B9; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 1);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 58, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 47, 0, 8);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 2955, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 80);
    script_2057(l[0], 1500);
    script_2070(l[0], 14, 3000);
    script_2074(l[0], 18, 19, -900, 1900);
    script_2066(l[0], -40, 150, 60, 10);
    if (!(2908)) goto L_051540;
L_05145A:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(2908, 1));
    script_1656(l[0], 13, 2000, 0);
    script_1656(l[0], 13, 2000, 4);
    script_1656(l[0], 11, 200, 1);
    script_1656(l[0], 11, 200, 5);
    goto L_051564;
L_051540:
    SetProperty(l[0], 102, 0);
L_051564:
    if (!(2907)) goto L_051642;
L_051574:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(2907, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_051666;
L_051642:
    SetProperty(l[0], 103, 0);
L_051666:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 2924, 2931, 2938, 18, 2925, 2929, 0);
    addAnimation(l[0], 1, 2, 2925, 2932, 2939, 23, 0, 2925, 0);
    addAnimation(l[0], 2, 3, 2926, 2933, 2940, 26, 2927, 0, 0);
    addAnimation(l[0], 3, 0, 2927, 2934, 2941, 32, 0, 0, 0);
    addAnimation(l[0], 4, 0, 2928, 2935, 2942, 26, 2925, 0, 0);
    addAnimation(l[0], 5, 4, 2929, 2936, 2943, 18, 2923, 2924, 1721);
    addAnimation(l[0], 6, 11, 2923, 2930, 2937, 8, 0, 0, 0);
    addTrigger(l[0], 2925, 5, 2926, 0);
    addTrigger(l[0], 2925, 1, 2929, 0);
    addTrigger(l[0], 2925, 10, 2925, 0);
    addTrigger(l[0], 2925, 3, 2925, 0);
    addTrigger(l[0], 2927, 1, 2929, 1);
    addTrigger(l[0], 2927, 4, 2928, 0);
    addTrigger(l[0], 2929, 1, 2923, 0);
    addTrigger(l[0], 2923, 2, 2924, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 99, 2923);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 2923, l[0], 55, 56, 57);
    SetProperty(l[0], 130, 2956);
    script_2956(l[0]);
    SetProperty(l[0], 72, 2946);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 2948);
    SetProperty(l[0], 93, 2954);
    SetMaxAngularVelocity(l[0], 700, 700, 10000);
    SetMaxAngularAccel(l[0], 700, 700, 7000);
    SetMaxAccel(l[0], 30);
