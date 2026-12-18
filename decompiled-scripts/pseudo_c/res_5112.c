/* G-NOME script resource #5112 (script ordinal 1224)
 * script-image virtual address (relative): 0x0006F36E; size 0x572 (1394 bytes)
 * file offset 0x00088A23; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 0, 234);
    SetProperty(l[0], 115, 2);
    SetProperty(l[0], 54, 2);
    script_406(l[0]);
    SetProperty(l[0], 40, 17000);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 70, 0, 1);
    ARRAY_SET(l[1], 193, 0, 9);
    ARRAY_SET(l[1], 62, 0, 8);
    script_2097(l[0], 0, -1000);
    SetProperty(l[0], 43, 30);
    SetProperty(l[0], 44, 5108);
    script_2070(l[0], 2, 18000);
    script_2074(l[0], 1, 0, -1400, 500);
    SetProperty(l[0], 10, 2);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    if (!(5100)) goto L_06F6C2;
L_06F630:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(5100, 1));
    script_1656(l[0], 6, 500, 0);
    script_1656(l[0], 11, 500, 1);
    goto L_06F6E6;
L_06F6C2:
    SetProperty(l[0], 102, 0);
L_06F6E6:
    if (!(5099)) goto L_06F77C;
L_06F6F6:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(5099, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_06F7A0;
L_06F77C:
    SetProperty(l[0], 103, 0);
L_06F7A0:
    SetProperty(l[0], 130, 5111);
    script_5111(l[0]);
    SetProperty(l[0], 104, 1);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    ObjectSetScene(l[0], 1);
