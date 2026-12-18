/* G-NOME script resource #5384 (script ordinal 1258)
 * script-image virtual address (relative): 0x00073A68; size 0x5BE (1470 bytes)
 * file offset 0x0008D11D; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 0, 234);
    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 3);
    SetProperty(l[0], 54, 3);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 62, 0, 8);
    ARRAY_SET(l[1], 193, 0, 9);
    ARRAY_SET(l[1], 70, 0, 1);
    script_2097(l[0], 0, -1000);
    SetProperty(l[0], 43, 30);
    SetProperty(l[0], 44, 5378);
    script_2070(l[0], 1, 18000);
    script_2074(l[0], 5, 0, -1100, 500);
    SetProperty(l[0], 10, 1);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    if (!(5364)) goto L_073DBC;
L_073D2A:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(5364, 1));
    script_1656(l[0], 20, 1000, 0);
    script_1656(l[0], 20, 1000, 1);
    goto L_073DE0;
L_073DBC:
    SetProperty(l[0], 102, 0);
L_073DE0:
    if (!(5363)) goto L_073EBE;
L_073DF0:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(5363, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_073EE2;
L_073EBE:
    SetProperty(l[0], 103, 0);
L_073EE2:
    SetProperty(l[0], 7, 5);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 130, 5383);
    script_5383(l[0]);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
