/* G-NOME script resource #2775 (script ordinal 904)
 * script-image virtual address (relative): 0x0004EAFE; size 0x87A (2170 bytes)
 * file offset 0x000681B3; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 0);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 2773, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 66, 0, 8);
    ARRAY_SET(l[1], 2772, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 20);
    script_2057(l[0], 1900);
    script_2070(l[0], 1, 18000);
    SetMaxAngularVelocity(l[0], 700, 700, 12000);
    SetMaxAngularAccel(l[0], 700, 700, 7500);
    SetMaxAccel(l[0], 50);
    script_2074(l[0], 3, 0, -900, 500);
    script_2066(l[0], -180, 220, 60, 10);
    if (!(2744)) goto L_04EE5A;
L_04EDC8:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(2744, 1));
    script_1656(l[0], 29, 2000, 0);
    script_1656(l[0], 6, 220, 1);
    goto L_04EE7E;
L_04EE5A:
    SetProperty(l[0], 102, 0);
L_04EE7E:
    if (!(2743)) goto L_04EF5C;
L_04EE8E:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(2743, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_04EF80;
L_04EF5C:
    SetProperty(l[0], 103, 5);
L_04EF80:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 2754, 0, 2758, 8, 2755, 2756, 0);
    addAnimation(l[0], 1, 2, 2755, 0, 2759, 16, 0, 2755, 0);
    addAnimation(l[0], 2, 4, 2756, 0, 2760, 8, 2753, 2754, 1721);
    addAnimation(l[0], 3, 11, 2753, 2753, 2753, 8, 0, 0, 0);
    addTrigger(l[0], 2755, 1, 2756, 0);
    addTrigger(l[0], 2756, 9, 0, 0);
    addTrigger(l[0], 2756, 1, 2753, 0);
    addTrigger(l[0], 2753, 2, 2754, 1);
    addTrigger(l[0], 2754, 8, 0, 0);
    addTrigger(l[0], 2754, 3, 2755, 0);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 75, 2765);
    SetProperty(l[0], 93, 2771);
    SetProperty(l[0], 72, 2763);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 99, 2753);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 2753, l[0], 55, 56, 57);
    SetProperty(l[0], 130, 2774);
    script_2774(l[0]);
