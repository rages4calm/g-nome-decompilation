/* G-NOME script resource #3611 (script ordinal 973)
 * script-image virtual address (relative): 0x0005AC92; size 0x656 (1622 bytes)
 * file offset 0x00074347; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 3);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 3609, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 65, 0, 8);
    ARRAY_SET(l[1], 3608, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 24);
    script_2057(l[0], 1000);
    script_2070(l[0], 1, 18000);
    SetMaxAngularVelocity(l[0], 700, 700, 10000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
    SetMaxAccel(l[0], 30);
    script_2074(l[0], 2, 3, -900, 300);
    script_2066(l[0], -85, 142, 60, 10);
    if (!(3588)) goto L_05B042;
L_05AF5C:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(3588, 1));
    script_1656(l[0], 16, 20, 2);
    script_1656(l[0], 21, 10, 3);
    script_1656(l[0], 20, 800, 0);
    script_1656(l[0], 20, 800, 4);
    goto L_05B066;
L_05B042:
    SetProperty(l[0], 102, 0);
L_05B066:
    if (!(3587)) goto L_05B144;
L_05B076:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(3587, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_05B168;
L_05B144:
    SetProperty(l[0], 103, 5);
L_05B168:
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 75, 3601);
    SetProperty(l[0], 93, 3607);
    SetProperty(l[0], 72, 3599);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetProperty(l[0], 130, 3610);
    script_3610(l[0]);
