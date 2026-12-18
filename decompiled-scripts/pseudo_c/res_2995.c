/* G-NOME script resource #2995 (script ordinal 922)
 * script-image virtual address (relative): 0x00051DC6; size 0x87A (2170 bytes)
 * file offset 0x0006B47B; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 1);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 2993, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 47, 0, 8);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 2992, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 25);
    script_2057(l[0], 1600);
    script_2070(l[0], 2, 18000);
    SetMaxAngularVelocity(l[0], 700, 700, 11000);
    SetMaxAngularAccel(l[0], 700, 700, 7000);
    SetMaxAccel(l[0], 30);
    script_2074(l[0], 3, 0, -900, 600);
    script_2066(l[0], -180, 210, 60, 30);
    if (!(2964)) goto L_052122;
L_052090:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(2964, 1));
    script_1656(l[0], 30, 2000, 0);
    script_1656(l[0], 11, 200, 1);
    goto L_052146;
L_052122:
    SetProperty(l[0], 102, 0);
L_052146:
    if (!(2963)) goto L_052224;
L_052156:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(2963, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_052248;
L_052224:
    SetProperty(l[0], 103, 5);
L_052248:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 2974, 0, 2978, 8, 2975, 2976, 0);
    addAnimation(l[0], 1, 2, 2975, 0, 2979, 16, 0, 2975, 0);
    addAnimation(l[0], 2, 4, 2976, 0, 2980, 8, 2973, 2974, 1721);
    addAnimation(l[0], 3, 11, 2973, 2973, 2973, 8, 0, 0, 0);
    addTrigger(l[0], 2975, 1, 2976, 0);
    addTrigger(l[0], 2976, 9, 0, 0);
    addTrigger(l[0], 2976, 1, 2973, 0);
    addTrigger(l[0], 2973, 2, 2974, 1);
    addTrigger(l[0], 2974, 8, 0, 0);
    addTrigger(l[0], 2974, 3, 2975, 0);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 75, 2985);
    SetProperty(l[0], 93, 2991);
    SetProperty(l[0], 72, 2983);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 99, 2973);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 2973, l[0], 55, 56, 57);
    SetProperty(l[0], 130, 2994);
    script_2994(l[0]);
