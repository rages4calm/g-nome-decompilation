/* G-NOME script resource #3648 (script ordinal 976)
 * script-image virtual address (relative): 0x0005B414; size 0x7CE (1998 bytes)
 * file offset 0x00074AC9; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 3);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 3646, 0, 1);
    ARRAY_SET(l[1], 3647, 0, 8);
    ARRAY_SET(l[1], 174, 0, 9);
    ARRAY_SET(l[1], 72, 0, 10);
    script_2056(l[0], 0);
    script_2057(l[0], 300);
    script_2070(l[0], 3, 7000);
    script_2074(l[0], 18, 0, -1400, 1100);
    script_2066(l[0], -15, 54, 5, 5);
    SetProperty(l[0], 102, 4);
    script_1656(l[0], 24, 2000, 0);
    script_1656(l[0], 26, 5, 1);
    SetProperty(l[0], 103, 2);
    script_2305(l[0], 1, 0);
    script_2305(l[0], 2, 1);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 51, 1);
    addAnimation(l[0], 0, 11, 3623, 0, 3631, 8, 3624, 0, 0);
    addAnimation(l[0], 1, 1, 3624, 0, 3632, 8, 3625, 3626, 0);
    addAnimation(l[0], 2, 3, 3625, 0, 3633, 15, 0, 3625, 0);
    addAnimation(l[0], 3, 4, 3626, 0, 3634, 8, 3624, 3624, 1721);
    addAnimation(l[0], 4, 5, 3629, 0, 3637, 0, -1, 0, 1721);
    addAnimation(l[0], 5, 9, 3630, 0, 3638, 0, 3624, 0, 0);
    addAnimation(l[0], 6, 7, 3627, 0, 3635, 0, -1, 0, 1721);
    addAnimation(l[0], 7, 10, 3628, 0, 3636, 0, 3624, 0, 0);
    addTrigger(l[0], 3625, 1, 3626, 0);
    addTrigger(l[0], 3625, 10, 3625, 0);
    addTrigger(l[0], 3625, 3, 3625, 0);
    addTrigger(l[0], 3624, 2, 3625, 0);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 93, 3645);
    SetProperty(l[0], 72, 3641);
    SetProperty(l[0], 75, 3643);
    SetMaxAngularVelocity(l[0], 700, 700, 12000);
    SetMaxAngularAccel(l[0], 500, 500, 9000);
    SetMaxAccel(l[0], 70);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 99, 3623);
    SetProperty(l[0], 101, 5);
    SetModelDimensions(GetProperty(l[0], 79), 3623, l[0], 55, 56, 57);
