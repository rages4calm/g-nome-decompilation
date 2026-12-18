/* G-NOME script resource #3025 (script ordinal 926)
 * script-image virtual address (relative): 0x0005287E; size 0x5DE (1502 bytes)
 * file offset 0x0006BF33; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 1);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 3023, 0, 1);
    ARRAY_SET(l[1], 71, 0, 4);
    ARRAY_SET(l[1], 47, 0, 8);
    ARRAY_SET(l[1], 73, 0, 10);
    ARRAY_SET(l[1], 3022, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2056(l[0], 35);
    script_2057(l[0], 1300);
    script_2070(l[0], 2, 18000);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
    SetMaxAccel(l[0], 20);
    script_2074(l[0], 1, 0, -1200, 700);
    script_2066(l[0], -80, 151, 60, 10);
    if (!(3002)) goto L_052BDA;
L_052B48:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(3002, 1));
    script_1656(l[0], 10, 30, 0);
    script_1656(l[0], 11, 400, 1);
    goto L_052BFE;
L_052BDA:
    SetProperty(l[0], 102, 0);
L_052BFE:
    if (!(3001)) goto L_052CDC;
L_052C0E:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(3001, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_052D00;
L_052CDC:
    SetProperty(l[0], 103, 0);
L_052D00:
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 75, 3015);
    SetProperty(l[0], 93, 3021);
    SetProperty(l[0], 72, 3013);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 2);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetProperty(l[0], 130, 3024);
    script_3024(l[0]);
