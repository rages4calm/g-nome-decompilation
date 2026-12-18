/* G-NOME script resource #5216 (script ordinal 1238)
 * script-image virtual address (relative): 0x00070FE4; size 0x56A (1386 bytes)
 * file offset 0x0008A699; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 115, 3);
    SetProperty(l[0], 54, 3);
    script_406(l[0]);
    SetProperty(l[0], 40, 17000);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 62, 0, 8);
    ARRAY_SET(l[1], 185, 0, 9);
    script_2097(l[0], 0, -1000);
    script_2070(l[0], 2, 18000);
    script_2074(l[0], 3, 0, -1100, 600);
    SetProperty(l[0], 10, 2);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    if (!(5200)) goto L_0712A2;
L_071210:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(5200, 1));
    script_1656(l[0], 28, 2000, 0);
    script_1656(l[0], 28, 2000, 1);
    goto L_0712C6;
L_0712A2:
    SetProperty(l[0], 102, 0);
L_0712C6:
    if (!(5199)) goto L_0713A4;
L_0712D6:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(5199, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_0713C8;
L_0713A4:
    SetProperty(l[0], 103, 0);
L_0713C8:
    SetProperty(l[0], 7, 18);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 130, 5215);
    script_5215(l[0]);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
    setCurrentTask(l[0], 2024, 1, 0, 500, 0, 0, 0, 0);
