/* G-NOME script resource #5161 (script ordinal 1230)
 * script-image virtual address (relative): 0x00070052; size 0x652 (1618 bytes)
 * file offset 0x00089707; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 2);
    SetProperty(l[0], 54, 2);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 55, 0, 1);
    ARRAY_SET(l[1], 62, 0, 8);
    ARRAY_SET(l[1], 184, 0, 9);
    SetProperty(l[0], 100, 1);
    script_2070(l[0], 2, 18000);
    script_2074(l[0], 3, 0, -1100, 1100);
    SetProperty(l[0], 10, 2);
    script_2056(l[0], 0);
    script_2057(l[0], 300);
    if (!(5143)) goto L_07038C;
L_0702A6:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(5143, 1));
    script_1656(l[0], 21, 40, 0);
    script_1656(l[0], 21, 40, 4);
    script_1656(l[0], 21, 40, 5);
    script_1656(l[0], 21, 40, 6);
    goto L_0703B0;
L_07038C:
    SetProperty(l[0], 102, 0);
L_0703B0:
    if (!(5142)) goto L_070446;
L_0703C0:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(5142, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_07046A;
L_070446:
    SetProperty(l[0], 103, 0);
L_07046A:
    SetProperty(l[0], 72, 8637);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 8643);
    SetProperty(l[0], 93, 5159);
    SetProperty(l[0], 130, 5160);
    script_5160(l[0]);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetProperty(l[0], 7, 15);
    setCurrentTask(l[0], 2024, 1, 0, 2500, 0, 0, 0, 0);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAngularAccel(l[0], 700, 700, 4000);
