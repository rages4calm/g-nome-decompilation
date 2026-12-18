/* G-NOME script resource #3542 (script ordinal 964)
 * script-image virtual address (relative): 0x00059720; size 0x858 (2136 bytes)
 * file offset 0x00072DD5; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 3);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 60, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 65, 0, 8);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 3541, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 80);
    script_2057(l[0], 2100);
    script_2070(l[0], 4, 4500);
    script_2074(l[0], 4, 0, -700, 1300);
    script_2066(l[0], -60, 65, 35, 20);
    SetProperty(l[0], 102, 6);
    script_1656(l[0], 20, 1000, 0);
    script_1656(l[0], 20, 1000, 4);
    script_1656(l[0], 17, 2000, 1);
    script_1656(l[0], 17, 2000, 5);
    script_1656(l[0], 7, 20, 2);
    script_1656(l[0], 16, 30, 3);
    SetProperty(l[0], 103, 5);
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 3519, 3523, 3527, 8, 3520, 3521, 0);
    addAnimation(l[0], 1, 2, 3520, 3524, 3528, 9, 0, 3520, 0);
    addAnimation(l[0], 2, 4, 3521, 3525, 3529, 8, 3518, 3519, 1721);
    addAnimation(l[0], 3, 11, 3518, 3522, 3526, 8, 0, 0, 0);
    addTrigger(l[0], 3520, 1, 3521, 0);
    addTrigger(l[0], 3520, 10, 3520, 0);
    addTrigger(l[0], 3520, 3, 3520, 0);
    addTrigger(l[0], 3521, 1, 3518, 0);
    addTrigger(l[0], 3518, 2, 3519, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 99, 3520);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 3520, l[0], 55, 56, 57);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 72, 3532);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 3540);
    SetProperty(l[0], 93, 3539);
    SetMaxAngularVelocity(l[0], 700, 700, 8000);
    SetMaxAngularAccel(l[0], 700, 700, 7000);
    SetMaxAccel(l[0], 50);
    SetProperty(l[0], 130, 3543);
    script_3543(l[0]);
