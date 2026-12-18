/* G-NOME script resource #3436 (script ordinal 957)
 * script-image virtual address (relative): 0x00057FEC; size 0x92E (2350 bytes)
 * file offset 0x000716A1; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 3);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 67, 0, 8);
    ARRAY_SET(l[1], 60, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 3435, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 42);
    script_2057(l[0], 800);
    SetProperty(l[0], 122, 10);
    script_2074(l[0], 8, 17, -950, 1900);
    script_2066(l[0], -70, 125, 65, 5);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
    SetMaxAccel(l[0], 40);
    SetProperty(l[0], 102, 5);
    script_1656(l[0], 18, 2000, 0);
    script_1656(l[0], 20, 200, 1);
    script_1656(l[0], 16, 20, 2);
    script_1656(l[0], 18, 2000, 4);
    script_1656(l[0], 20, 200, 5);
    SetProperty(l[0], 103, 5);
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 3404, 3411, 3418, 17, 3405, 3406, 0);
    addAnimation(l[0], 1, 2, 3405, 3412, 3419, 23, 0, 3405, 0);
    addAnimation(l[0], 2, 3, 3407, 3414, 3421, 25, 3408, 0, 0);
    addAnimation(l[0], 3, 0, 3408, 3415, 3422, 32, 0, 0, 0);
    addAnimation(l[0], 4, 0, 3409, 3416, 3423, 25, 3405, 0, 0);
    addAnimation(l[0], 5, 4, 3406, 3413, 3420, 17, 3403, 3404, 1721);
    addAnimation(l[0], 6, 11, 3403, 3410, 3417, 8, 0, 0, 0);
    addTrigger(l[0], 3405, 5, 3407, 0);
    addTrigger(l[0], 3405, 1, 3406, 0);
    addTrigger(l[0], 3405, 10, 3405, 0);
    addTrigger(l[0], 3405, 3, 3405, 0);
    addTrigger(l[0], 3408, 1, 3406, 1);
    addTrigger(l[0], 3408, 4, 3409, 0);
    addTrigger(l[0], 3406, 1, 3403, 0);
    addTrigger(l[0], 3403, 2, 3404, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 99, 3403);
    SetProperty(l[0], 72, 3426);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 3432);
    SetProperty(l[0], 93, 3434);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 3403, l[0], 55, 56, 57);
