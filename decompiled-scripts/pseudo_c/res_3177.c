/* G-NOME script resource #3177 (script ordinal 936)
 * script-image virtual address (relative): 0x000544CC; size 0x9E4 (2532 bytes)
 * file offset 0x0006DB81; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 2);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 59, 0, 1);
    ARRAY_SET(l[1], 3175, 0, 9);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 66, 0, 8);
    SetProperty(l[0], 100, 0);
    script_2056(l[0], 50);
    script_2057(l[0], 1700);
    script_2070(l[0], 0, 9000);
    SetMaxAngularVelocity(l[0], 700, 700, 8000);
    SetMaxAngularAccel(l[0], 700, 700, 3500);
    SetMaxAccel(l[0], 30);
    script_2074(l[0], 2, 9, -900, 1900);
    script_2066(l[0], -50, 160, 60, 10);
    if (!(3128)) goto L_0548A6;
L_054796:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(3128, 1));
    script_1656(l[0], 11, 300, 0);
    script_1656(l[0], 4, 40, 1);
    script_1656(l[0], 19, 2000, 2);
    script_1656(l[0], 11, 300, 4);
    script_1656(l[0], 4, 40, 5);
    goto L_0548CA;
L_0548A6:
    SetProperty(l[0], 102, 0);
L_0548CA:
    if (!(3127)) goto L_0549A8;
L_0548DA:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(3127, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_0549CC;
L_0549A8:
    SetProperty(l[0], 103, 0);
L_0549CC:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 3144, 3151, 3158, 20, 3145, 3149, 0);
    addAnimation(l[0], 1, 2, 3145, 3152, 3159, 24, 0, 3145, 0);
    addAnimation(l[0], 2, 3, 3146, 3153, 3160, 28, 3147, 0, 0);
    addAnimation(l[0], 3, 0, 3147, 3154, 3161, 38, 0, 0, 0);
    addAnimation(l[0], 4, 0, 3148, 3155, 3162, 28, 3145, 0, 0);
    addAnimation(l[0], 5, 4, 3149, 3156, 3163, 20, 3143, 3144, 1721);
    addAnimation(l[0], 6, 11, 3143, 3150, 3157, 8, 0, 0, 0);
    addTrigger(l[0], 3145, 5, 3146, 0);
    addTrigger(l[0], 3145, 1, 3149, 0);
    addTrigger(l[0], 3145, 10, 3145, 0);
    addTrigger(l[0], 3145, 3, 3145, 0);
    addTrigger(l[0], 3147, 1, 3149, 1);
    addTrigger(l[0], 3147, 4, 3148, 0);
    addTrigger(l[0], 3149, 1, 3143, 0);
    addTrigger(l[0], 3143, 2, 3144, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 75, 3168);
    SetProperty(l[0], 93, 3174);
    SetProperty(l[0], 72, 3166);
    SetProperty(l[0], 130, 3176);
    script_3176(l[0]);
    SetProperty(l[0], 99, 3143);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 3143, l[0], 55, 56, 57);
