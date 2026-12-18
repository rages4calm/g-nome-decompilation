/* G-NOME script resource #2737 (script ordinal 900)
 * script-image virtual address (relative): 0x0004DF60; size 0x956 (2390 bytes)
 * file offset 0x00067615; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 0);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 57, 0, 1);
    ARRAY_SET(l[1], 2732, 0, 9);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 66, 0, 8);
    SetProperty(l[0], 100, 1);
    if (!(g[982])) goto L_04E168;
L_04E0F2:
    script_2056(l[0], 20);
    script_2057(l[0], 1000);
    script_2066(l[0], -60, 110, 60, 30);
    goto L_04E1D8;
L_04E168:
    script_2056(l[0], 90);
    script_2057(l[0], 2200);
    script_2066(l[0], -60, 200, 60, 30);
L_04E1D8:
    script_2070(l[0], 13, 5000);
    SetMaxAngularVelocity(l[0], 700, 700, 6000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    SetMaxAccel(l[0], 20);
    script_2074(l[0], 13, 0, -900, 1100);
    if (!(2697)) goto L_04E3EA;
L_04E2B0:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(2697, 1));
    script_1656(l[0], 2, 2000, 0);
    script_1656(l[0], 6, 1500, 1);
    script_1656(l[0], 7, 30, 2);
    script_1656(l[0], 5, 50, 3);
    script_1656(l[0], 2, 2000, 4);
    script_1656(l[0], 6, 1500, 5);
    goto L_04E40E;
L_04E3EA:
    SetProperty(l[0], 102, 0);
L_04E40E:
    if (!(2696)) goto L_04E4EC;
L_04E41E:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(2696, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_04E510;
L_04E4EC:
    SetProperty(l[0], 103, 0);
L_04E510:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 2713, 2717, 2721, 40, 2714, 2715, 0);
    addAnimation(l[0], 1, 2, 2714, 2718, 2722, 70, 0, 2714, 0);
    addAnimation(l[0], 2, 4, 2715, 2719, 2723, 40, 2712, 2713, 1721);
    addAnimation(l[0], 3, 11, 2712, 2716, 2720, 8, 0, 0, 0);
    addTrigger(l[0], 2714, 1, 2715, 0);
    addTrigger(l[0], 2714, 10, 2714, 0);
    addTrigger(l[0], 2714, 3, 2714, 0);
    addTrigger(l[0], 2715, 1, 2712, 0);
    addTrigger(l[0], 2712, 2, 2713, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 130, 2736);
    script_2736(l[0]);
    SetProperty(l[0], 75, 2735);
    SetProperty(l[0], 93, 2734);
    SetProperty(l[0], 72, 2726);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 99, 2712);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 2712, l[0], 55, 56, 57);
