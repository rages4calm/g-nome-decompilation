/* G-NOME script resource #3266 (script ordinal 943)
 * script-image virtual address (relative): 0x000559D4; size 0x8F4 (2292 bytes)
 * file offset 0x0006F089; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 2);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 59, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 67, 0, 8);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 3264, 0, 9);
    script_2056(l[0], 70);
    script_2057(l[0], 1800);
    script_2070(l[0], 1, 2500);
    SetMaxAngularVelocity(l[0], 700, 700, 11000);
    SetMaxAngularAccel(l[0], 700, 700, 7000);
    SetMaxAccel(l[0], 60);
    script_2074(l[0], 20, 0, -1000, 1000);
    script_2066(l[0], -60, 100, 50, 10);
    if (!(3226)) goto L_055DD8;
L_055C9E:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(3226, 1));
    script_1656(l[0], 14, 2000, 0);
    script_1656(l[0], 20, 500, 1);
    script_1656(l[0], 9, 20, 2);
    script_1656(l[0], 7, 10, 3);
    script_1656(l[0], 14, 2000, 4);
    script_1656(l[0], 20, 500, 5);
    goto L_055DFC;
L_055DD8:
    SetProperty(l[0], 102, 0);
L_055DFC:
    if (!(3225)) goto L_055EDA;
L_055E0C:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(3225, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_055EFE;
L_055EDA:
    SetProperty(l[0], 103, 0);
L_055EFE:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 3242, 3246, 3250, 7, 3243, 3244, 0);
    addAnimation(l[0], 1, 2, 3243, 3247, 3251, 11, 0, 3243, 0);
    addAnimation(l[0], 2, 4, 3244, 3248, 3252, 7, 3241, 3242, 1721);
    addAnimation(l[0], 3, 11, 3241, 3245, 3249, 8, 0, 0, 0);
    addTrigger(l[0], 3243, 1, 3244, 0);
    addTrigger(l[0], 3243, 10, 3243, 0);
    addTrigger(l[0], 3243, 3, 3243, 0);
    addTrigger(l[0], 3244, 1, 3241, 0);
    addTrigger(l[0], 3241, 2, 3242, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 130, 3265);
    script_3265(l[0]);
    SetProperty(l[0], 75, 3257);
    SetProperty(l[0], 93, 3263);
    SetProperty(l[0], 72, 3255);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 99, 3241);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 3241, l[0], 55, 56, 57);
