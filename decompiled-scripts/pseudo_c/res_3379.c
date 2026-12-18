/* G-NOME script resource #3379 (script ordinal 954)
 * script-image virtual address (relative): 0x00057662; size 0x7CA (1994 bytes)
 * file offset 0x00070D17; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 2);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 3377, 0, 1);
    ARRAY_SET(l[1], 3378, 0, 8);
    ARRAY_SET(l[1], 72, 0, 10);
    SetProperty(l[0], 77, -1);
    script_2056(l[0], 0);
    script_2057(l[0], 300);
    script_2070(l[0], 3, 7000);
    script_2074(l[0], 18, 0, -1400, 1100);
    script_2066(l[0], -15, 62, 5, 5);
    SetProperty(l[0], 102, 4);
    script_1656(l[0], 24, 2000, 0);
    script_1656(l[0], 26, 5, 1);
    SetProperty(l[0], 103, 2);
    script_2305(l[0], 1, 0);
    script_2305(l[0], 2, 1);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 51, 1);
    addAnimation(l[0], 0, 1, 3355, 0, 3363, 8, 3356, 3357, 0);
    addAnimation(l[0], 1, 3, 3356, 0, 3364, 12, 0, 3356, 0);
    addAnimation(l[0], 2, 4, 3357, 0, 3365, 8, 3355, 3355, 1721);
    addAnimation(l[0], 3, 5, 3360, 0, 3368, 0, -1, 0, 1721);
    addAnimation(l[0], 4, 9, 3361, 0, 3369, 0, 3355, 0, 0);
    addAnimation(l[0], 5, 7, 3358, 0, 3366, 0, -1, 0, 1721);
    addAnimation(l[0], 6, 10, 3359, 0, 3367, 0, 3355, 0, 0);
    addAnimation(l[0], 7, 11, 3354, 0, 3362, 8, 3355, 0, 0);
    addTrigger(l[0], 3356, 1, 3357, 0);
    addTrigger(l[0], 3356, 10, 3356, 0);
    addTrigger(l[0], 3356, 3, 3356, 0);
    addTrigger(l[0], 3355, 2, 3356, 0);
    installAnimationType(l[0], 4);
    SetProperty(l[0], 93, 3372);
    SetProperty(l[0], 72, 3374);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 3376);
    SetProperty(l[0], 99, 3355);
    SetProperty(l[0], 101, 5);
    SetModelDimensions(GetProperty(l[0], 79), 3355, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 12000);
    SetMaxAngularAccel(l[0], 500, 500, 9000);
    SetMaxAccel(l[0], 70);
