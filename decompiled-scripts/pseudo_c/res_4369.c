/* G-NOME script resource #4369 (script ordinal 1126)
 * script-image virtual address (relative): 0x0006295A; size 0x52E (1326 bytes)
 * file offset 0x0007C00F; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 0, 232);
    script_2097(l[0], 0, -1000);
    setCurrentTask(l[0], 2024, 1, 0, 500, 0, 0, 0, 0);
    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 1);
    SetProperty(l[0], 54, 1);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 54, 0, 1);
    ARRAY_SET(l[1], 61, 0, 11);
    ARRAY_SET(l[1], 63, 0, 8);
    ARRAY_SET(l[1], 185, 0, 9);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    script_2048(l[0]);
    if (!(4354)) goto L_062C74;
L_062BE2:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(4354, 1));
    script_1656(l[0], 28, 1500, 0);
    script_1656(l[0], 28, 1500, 1);
    goto L_062C98;
L_062C74:
    SetProperty(l[0], 102, 0);
L_062C98:
    if (!(4353)) goto L_062D2E;
L_062CA8:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(4353, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_062D52;
L_062D2E:
    SetProperty(l[0], 103, 0);
L_062D52:
    script_2070(l[0], 1, 18000);
    script_2074(l[0], 3, 0, -1100, 500);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
