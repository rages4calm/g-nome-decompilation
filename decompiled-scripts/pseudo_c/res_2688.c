/* G-NOME script resource #2688 (script ordinal 896)
 * script-image virtual address (relative): 0x0004D39C; size 0x986 (2438 bytes)
 * file offset 0x00066A51; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 0);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 57, 0, 1);
    ARRAY_SET(l[1], 2687, 0, 9);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 66, 0, 8);
    ARRAY_SET(l[1], 71, 0, 4);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 20);
    script_2057(l[0], 1200);
    script_2070(l[0], 1, 9000);
    script_2074(l[0], 13, 15, -900, 1900);
    script_2066(l[0], -44, 133, 80, 10);
    SetProperty(l[0], 102, 6);
    script_1656(l[0], 2, 2000, 0);
    script_1656(l[0], 6, 150, 1);
    script_1656(l[0], 5, 10, 2);
    script_1656(l[0], 4, 26, 3);
    script_1656(l[0], 2, 2000, 4);
    script_1656(l[0], 6, 150, 5);
    SetProperty(l[0], 103, 5);
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 2656, 2663, 2670, 18, 2657, 2658, 0);
    addAnimation(l[0], 1, 2, 2657, 2664, 2671, 21, 0, 2657, 0);
    addAnimation(l[0], 2, 3, 2659, 2666, 2673, 24, 2660, 0, 0);
    addAnimation(l[0], 3, 0, 2660, 2667, 2674, 30, 0, 0, 0);
    addAnimation(l[0], 4, 0, 2661, 2668, 2675, 24, 2657, 0, 0);
    addAnimation(l[0], 5, 4, 2658, 2665, 2672, 18, 2655, 2656, 1721);
    addAnimation(l[0], 6, 11, 2655, 2662, 2669, 8, 0, 0, 0);
    addTrigger(l[0], 2657, 5, 2659, 0);
    addTrigger(l[0], 2657, 1, 2658, 0);
    addTrigger(l[0], 2657, 10, 2657, 0);
    addTrigger(l[0], 2657, 3, 2657, 0);
    addTrigger(l[0], 2660, 1, 2658, 1);
    addTrigger(l[0], 2660, 4, 2661, 0);
    addTrigger(l[0], 2658, 1, 2655, 0);
    addTrigger(l[0], 2655, 2, 2656, 1);
    addTrigger(l[0], 2656, 3, 2657, 0);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 72, 2678);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 2686);
    SetProperty(l[0], 93, 2685);
    SetProperty(l[0], 99, 2655);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 2655, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 8200);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    SetMaxAccel(l[0], 20);
