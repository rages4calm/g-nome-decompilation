/* G-NOME script resource #3581 (script ordinal 969)
 * script-image virtual address (relative): 0x0005A1DA; size 0x87A (2170 bytes)
 * file offset 0x0007388F; chunk 3; fileIndex 0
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
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 65, 0, 8);
    ARRAY_SET(l[1], 3578, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 24);
    script_2057(l[0], 1500);
    script_2070(l[0], 4, 18000);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    SetMaxAccel(l[0], 30);
    script_2074(l[0], 2, 0, -900, 500);
    script_2066(l[0], -180, 200, 60, 25);
    if (!(3550)) goto L_05A536;
L_05A4A4:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(3550, 1));
    script_1656(l[0], 31, 2000, 0);
    script_1656(l[0], 20, 200, 1);
    goto L_05A55A;
L_05A536:
    SetProperty(l[0], 102, 0);
L_05A55A:
    if (!(3549)) goto L_05A638;
L_05A56A:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(3549, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_05A65C;
L_05A638:
    SetProperty(l[0], 103, 5);
L_05A65C:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 3560, 0, 3564, 8, 3561, 3562, 0);
    addAnimation(l[0], 1, 2, 3561, 0, 3565, 16, 0, 3561, 0);
    addAnimation(l[0], 2, 4, 3562, 0, 3566, 8, 3559, 3560, 1721);
    addAnimation(l[0], 3, 11, 3559, 3559, 3559, 8, 0, 0, 0);
    addTrigger(l[0], 3561, 1, 3562, 0);
    addTrigger(l[0], 3562, 9, 0, 0);
    addTrigger(l[0], 3562, 1, 3559, 0);
    addTrigger(l[0], 3559, 2, 3560, 1);
    addTrigger(l[0], 3560, 8, 0, 0);
    addTrigger(l[0], 3560, 3, 3561, 0);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 75, 3571);
    SetProperty(l[0], 93, 3577);
    SetProperty(l[0], 72, 3569);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 99, 3559);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 3559, l[0], 55, 56, 57);
    SetProperty(l[0], 130, 3580);
    script_3580(l[0]);
