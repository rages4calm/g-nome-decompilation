/* G-NOME script resource #2842 (script ordinal 911)
 * script-image virtual address (relative): 0x0004FC72; size 0x7F4 (2036 bytes)
 * file offset 0x00069327; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 0);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 2840, 0, 1);
    ARRAY_SET(l[1], 2841, 0, 8);
    ARRAY_SET(l[1], 175, 0, 9);
    ARRAY_SET(l[1], 72, 0, 10);
    SetProperty(l[0], 77, -1);
    script_2056(l[0], 0);
    script_2057(l[0], 300);
    script_2070(l[0], 3, 7000);
    script_2074(l[0], 17, 0, -1400, 1100);
    script_2066(l[0], -15, 71, 5, 5);
    SetProperty(l[0], 102, 4);
    script_1656(l[0], 24, 2000, 0);
    script_1656(l[0], 26, 5, 1);
    SetProperty(l[0], 103, 2);
    script_2305(l[0], 1, 0);
    script_2305(l[0], 2, 1);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 51, 1);
    addAnimation(l[0], 0, 1, 2818, 0, 2826, 8, 2819, 2820, 0);
    addAnimation(l[0], 1, 3, 2819, 0, 2827, 12, 0, 2819, 0);
    addAnimation(l[0], 2, 4, 2820, 0, 2828, 8, 2818, 2818, 1721);
    addAnimation(l[0], 3, 5, 2823, 0, 2831, 0, -1, 0, 1721);
    addAnimation(l[0], 4, 9, 2824, 0, 2832, 0, 2818, 0, 0);
    addAnimation(l[0], 5, 7, 2821, 0, 2829, 0, -1, 0, 1721);
    addAnimation(l[0], 6, 10, 2822, 0, 2830, 0, 2818, 0, 0);
    addAnimation(l[0], 7, 11, 2817, 0, 2825, 8, 2818, 0, 0);
    addTrigger(l[0], 2819, 1, 2820, 0);
    addTrigger(l[0], 2819, 10, 2819, 0);
    addTrigger(l[0], 2819, 3, 2819, 0);
    addTrigger(l[0], 2817, 2, 2818, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 93, 2836);
    SetProperty(l[0], 72, 2837);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 2839);
    SetProperty(l[0], 99, 2818);
    SetProperty(l[0], 101, 5);
    SetModelDimensions(GetProperty(l[0], 79), 2818, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 12000);
    SetMaxAngularAccel(l[0], 500, 500, 9000);
    SetMaxAccel(l[0], 70);
