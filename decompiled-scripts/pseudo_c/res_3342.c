/* G-NOME script resource #3342 (script ordinal 951)
 * script-image virtual address (relative): 0x00056F34; size 0x602 (1538 bytes)
 * file offset 0x000705E9; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 2);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 3340, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 68, 0, 8);
    ARRAY_SET(l[1], 3339, 0, 9);
    SetProperty(l[0], 100, 0);
    script_2056(l[0], 25);
    script_2057(l[0], 1600);
    script_2070(l[0], 1, 18000);
    SetMaxAngularVelocity(l[0], 700, 700, 8000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    SetMaxAccel(l[0], 30);
    script_2074(l[0], 3, 0, -1000, 900);
    script_2066(l[0], -80, 200, 60, 10);
    if (!(3313)) goto L_057290;
L_0571FE:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(3313, 1));
    script_1656(l[0], 10, 40, 0);
    script_1656(l[0], 20, 500, 1);
    goto L_0572B4;
L_057290:
    SetProperty(l[0], 102, 0);
L_0572B4:
    if (!(3312)) goto L_057392;
L_0572C4:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(3312, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_0573B6;
L_057392:
    SetProperty(l[0], 103, 5);
L_0573B6:
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 75, 3332);
    SetProperty(l[0], 93, 3338);
    SetProperty(l[0], 72, 3330);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetProperty(l[0], 130, 3341);
    script_3341(l[0]);
