/* G-NOME script resource #2631 (script ordinal 893)
 * script-image virtual address (relative): 0x0004C822; size 0x9BA (2490 bytes)
 * file offset 0x00065ED7; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 0);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 57, 0, 1);
    ARRAY_SET(l[1], 2626, 0, 9);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 66, 0, 8);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 35);
    script_2057(l[0], 1600);
    script_2074(l[0], 17, 0, -900, 1900);
    script_2066(l[0], -70, 155, 60, 10);
    if (!(2582)) goto L_04CB3A;
L_04CA54:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(2582, 1));
    script_1656(l[0], 3, 200, 0);
    script_1656(l[0], 3, 200, 4);
    script_1656(l[0], 1, 2000, 1);
    script_1656(l[0], 1, 2000, 5);
    goto L_04CB5E;
L_04CB3A:
    SetProperty(l[0], 102, 0);
L_04CB5E:
    if (!(2581)) goto L_04CC3C;
L_04CB6E:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(2581, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_04CC60;
L_04CC3C:
    SetProperty(l[0], 103, 5);
L_04CC60:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 2598, 2605, 2612, 21, 2599, 2600, 0);
    addAnimation(l[0], 1, 2, 2599, 2606, 2613, 24, 0, 2599, 0);
    addAnimation(l[0], 2, 3, 2601, 2608, 2615, 26, 2602, 0, 0);
    addAnimation(l[0], 3, 0, 2602, 2609, 2616, 38, 0, 0, 0);
    addAnimation(l[0], 4, 0, 2603, 2610, 2617, 26, 2599, 0, 0);
    addAnimation(l[0], 5, 4, 2600, 2607, 2614, 21, 2597, 2598, 1721);
    addAnimation(l[0], 6, 11, 2597, 2604, 2611, 8, 0, 0, 0);
    addTrigger(l[0], 2599, 5, 2601, 0);
    addTrigger(l[0], 2599, 1, 2600, 0);
    addTrigger(l[0], 2599, 10, 2599, 0);
    addTrigger(l[0], 2599, 3, 2599, 0);
    addTrigger(l[0], 2602, 1, 2600, 1);
    addTrigger(l[0], 2602, 4, 2603, 0);
    addTrigger(l[0], 2600, 1, 2597, 0);
    addTrigger(l[0], 2597, 2, 2598, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 75, 2629);
    SetProperty(l[0], 93, 2628);
    SetProperty(l[0], 72, 2620);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 130, 2630);
    script_2630(l[0]);
    SetProperty(l[0], 99, 2597);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 2597, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 11000);
    SetMaxAngularAccel(l[0], 700, 700, 7000);
    SetMaxAccel(l[0], 40);
