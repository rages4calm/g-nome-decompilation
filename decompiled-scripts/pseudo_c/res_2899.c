/* G-NOME script resource #2899 (script ordinal 914)
 * script-image virtual address (relative): 0x00050626; size 0x9A0 (2464 bytes)
 * file offset 0x00069CDB; chunk 3; fileIndex 0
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
    ARRAY_SET(l[1], 2898, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 60);
    script_2057(l[0], 1000);
    script_2070(l[0], 1, 9000);
    script_2074(l[0], 14, 13, -900, 1900);
    script_2066(l[0], -59, 166, 60, 10);
    if (!(2851)) goto L_050962;
L_05087C:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(2851, 1));
    script_1656(l[0], 10, 50, 0);
    script_1656(l[0], 10, 50, 4);
    script_1656(l[0], 14, 2000, 1);
    script_1656(l[0], 14, 2000, 5);
    goto L_050986;
L_050962:
    SetProperty(l[0], 102, 0);
L_050986:
    if (!(2850)) goto L_050A64;
L_050996:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(2850, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_050A88;
L_050A64:
    SetProperty(l[0], 103, 5);
L_050A88:
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 101, 2);
    addAnimation(l[0], 0, 1, 2867, 2874, 2881, 18, 2868, 2869, 0);
    addAnimation(l[0], 1, 2, 2868, 2875, 2882, 20, 0, 2868, 0);
    addAnimation(l[0], 2, 3, 2870, 2877, 2884, 24, 2871, 0, 0);
    addAnimation(l[0], 3, 0, 2871, 2878, 2885, 32, 0, 0, 0);
    addAnimation(l[0], 4, 0, 2872, 2879, 2886, 24, 2868, 0, 0);
    addAnimation(l[0], 5, 4, 2869, 2876, 2883, 18, 2866, 2867, 1721);
    addAnimation(l[0], 6, 11, 2866, 2873, 2880, 8, 0, 0, 0);
    addTrigger(l[0], 2868, 5, 2870, 0);
    addTrigger(l[0], 2868, 1, 2869, 0);
    addTrigger(l[0], 2868, 10, 2868, 0);
    addTrigger(l[0], 2868, 3, 2868, 0);
    addTrigger(l[0], 2871, 1, 2869, 1);
    addTrigger(l[0], 2871, 4, 2872, 0);
    addTrigger(l[0], 2869, 1, 2866, 0);
    addTrigger(l[0], 2866, 2, 2867, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 99, 2866);
    SetModelDimensions(GetProperty(l[0], 79), 2866, l[0], 55, 56, 57);
    SetProperty(l[0], 72, 2889);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 2891);
    SetProperty(l[0], 93, 2897);
    SetMaxAngularVelocity(l[0], 700, 700, 10000);
    SetMaxAngularAccel(l[0], 700, 700, 7000);
    SetMaxAccel(l[0], 40);
