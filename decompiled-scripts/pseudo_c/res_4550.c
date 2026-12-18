/* G-NOME script resource #4550 (script ordinal 1149)
 * script-image virtual address (relative): 0x000659E6; size 0x622 (1570 bytes)
 * file offset 0x0007F09B; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 1);
    SetProperty(l[0], 54, 1);
    script_406(l[0]);
    SetUpdateScript(l[0], 1723);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 54, 0, 1);
    ARRAY_SET(l[1], 61, 0, 11);
    ARRAY_SET(l[1], 63, 0, 8);
    ARRAY_SET(l[1], 177, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2070(l[0], 1, 18000);
    script_2074(l[0], 3, 0, -1100, 1700);
    SetProperty(l[0], 10, 1);
    script_2056(l[0], 0);
    script_2057(l[0], 800);
    if (!(4532)) goto L_065CCC;
L_065C64:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(4532, 1));
    script_1656(l[0], 22, 1500, 0);
    goto L_065CF0;
L_065CCC:
    SetProperty(l[0], 102, 0);
L_065CF0:
    if (!(4531)) goto L_065DCE;
L_065D00:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(4531, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_065DF2;
L_065DCE:
    SetProperty(l[0], 103, 0);
L_065DF2:
    SetProperty(l[0], 93, 4548);
    SetProperty(l[0], 130, 4549);
    script_4549(l[0]);
    SetProperty(l[0], 72, 8625);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 8631);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    setCurrentTask(l[0], 2024, 1, 0, 3500, 0, 0, 0, 0);
