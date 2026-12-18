/* G-NOME script resource #3119 (script ordinal 932)
 * script-image virtual address (relative): 0x0005393C; size 0x952 (2386 bytes)
 * file offset 0x0006CFF1; chunk 3; fileIndex 0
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
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 68, 0, 8);
    ARRAY_SET(l[1], 3118, 0, 9);
    script_2056(l[0], 22);
    script_2057(l[0], 1100);
    script_2070(l[0], 10, 6000);
    SetMaxAngularAccel(l[0], 700, 700, 3500);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAccel(l[0], 40);
    script_2074(l[0], 9, 18, -900, 1900);
    script_2066(l[0], -40, 189, 60, 10);
    if (!(3071)) goto L_053C9E;
L_053BE2:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(3071, 1));
    script_1656(l[0], 19, 2000, 0);
    script_1656(l[0], 10, 25, 1);
    script_1656(l[0], 19, 2000, 4);
    goto L_053CC2;
L_053C9E:
    SetProperty(l[0], 102, 0);
L_053CC2:
    if (!(3070)) goto L_053DA0;
L_053CD2:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(3070, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_053DC4;
L_053DA0:
    SetProperty(l[0], 103, 5);
L_053DC4:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 3087, 3094, 3101, 20, 3088, 3092, 0);
    addAnimation(l[0], 1, 2, 3088, 3095, 3102, 24, 0, 3088, 0);
    addAnimation(l[0], 2, 3, 3089, 3096, 3103, 28, 3090, 0, 0);
    addAnimation(l[0], 3, 0, 3090, 3097, 3104, 40, 0, 0, 0);
    addAnimation(l[0], 4, 0, 3091, 3098, 3105, 28, 3088, 0, 0);
    addAnimation(l[0], 5, 4, 3092, 3099, 3106, 20, 3086, 3087, 1721);
    addAnimation(l[0], 6, 11, 3086, 3093, 3100, 8, 0, 0, 0);
    addTrigger(l[0], 3088, 5, 3089, 0);
    addTrigger(l[0], 3088, 1, 3092, 0);
    addTrigger(l[0], 3088, 10, 3088, 0);
    addTrigger(l[0], 3088, 3, 3088, 0);
    addTrigger(l[0], 3090, 1, 3092, 1);
    addTrigger(l[0], 3090, 4, 3091, 0);
    addTrigger(l[0], 3092, 1, 3086, 0);
    addTrigger(l[0], 3086, 2, 3087, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 75, 3111);
    SetProperty(l[0], 93, 3117);
    SetProperty(l[0], 72, 3109);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 99, 3086);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 3086, l[0], 55, 56, 57);
