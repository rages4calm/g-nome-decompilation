/* G-NOME script resource #3494 (script ordinal 961)
 * script-image virtual address (relative): 0x00058B58; size 0xA08 (2568 bytes)
 * file offset 0x0007220D; chunk 3; fileIndex 0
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
    ARRAY_SET(l[1], 3492, 0, 9);
    ARRAY_SET(l[1], 68, 0, 8);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 48);
    script_2057(l[0], 1700);
    script_2070(l[0], 0, 9000);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 6000);
    SetMaxAccel(l[0], 35);
    script_2074(l[0], 10, 2, -900, 1700);
    script_2066(l[0], -40, 120, 60, 10);
    if (!(3445)) goto L_058F32;
L_058E22:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(3445, 1));
    script_1656(l[0], 19, 600, 0);
    script_1656(l[0], 20, 500, 1);
    script_1656(l[0], 15, 15, 2);
    script_1656(l[0], 19, 600, 4);
    script_1656(l[0], 20, 500, 5);
    goto L_058F56;
L_058F32:
    SetProperty(l[0], 102, 0);
L_058F56:
    if (!(3444)) goto L_059034;
L_058F66:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(3444, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_059058;
L_059034:
    SetProperty(l[0], 103, 0);
L_059058:
    SetProperty(l[0], 104, 1);
    addAnimation(l[0], 0, 1, 3461, 3468, 3475, 55, 3462, 3463, 0);
    addAnimation(l[0], 1, 2, 3462, 3469, 3476, 24, 0, 3462, 0);
    addAnimation(l[0], 2, 3, 3464, 3471, 3478, 28, 3465, 0, 0);
    addAnimation(l[0], 3, 0, 3465, 3472, 3479, 37, 0, 0, 0);
    addAnimation(l[0], 4, 0, 3466, 3473, 3480, 28, 3462, 0, 0);
    addAnimation(l[0], 5, 4, 3463, 3470, 3477, 55, 3460, 3461, 1721);
    addAnimation(l[0], 6, 11, 3460, 3467, 3474, 8, 0, 0, 0);
    addTrigger(l[0], 3462, 5, 3464, 0);
    addTrigger(l[0], 3462, 1, 3463, 0);
    addTrigger(l[0], 3462, 10, 3462, 0);
    addTrigger(l[0], 3462, 3, 3462, 0);
    addTrigger(l[0], 3465, 1, 3463, 1);
    addTrigger(l[0], 3465, 4, 3466, 0);
    addTrigger(l[0], 3463, 1, 3460, 0);
    addTrigger(l[0], 3460, 2, 3461, 1);
    installAnimationType(l[0], 11);
    SetProperty(l[0], 75, 3489);
    SetProperty(l[0], 93, 3491);
    SetProperty(l[0], 72, 3483);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 130, 3493);
    script_3493(l[0]);
    SetProperty(l[0], 99, 3460);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 3460, l[0], 55, 56, 57);
