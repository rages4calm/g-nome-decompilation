/* G-NOME script resource #5433 (script ordinal 1264)
 * script-image virtual address (relative): 0x00074798; size 0x6BE (1726 bytes)
 * file offset 0x0008DE4D; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetUpdateScript(l[0], 1723);
    SetProperty(l[0], 40, 17000);
    SetProperty(l[0], 115, 3);
    SetProperty(l[0], 54, 3);
    script_406(l[0]);
    l[1] = COPY_RESOURCE(323);
    SetProperty(l[0], 119, l[1]);
    ARRAY_SET(l[1], 62, 0, 8);
    ARRAY_SET(l[1], 184, 0, 9);
    ARRAY_SET(l[1], 56, 0, 1);
    SetProperty(l[0], 100, 1);
    script_2070(l[0], 2, 18000);
    SetMaxAngularVelocity(l[0], 700, 700, 7000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
    script_2074(l[0], 3, 0, -1000, 1900);
    SetProperty(l[0], 10, 2);
    script_2056(l[0], 0);
    script_2057(l[0], 600);
    if (!(5415)) goto L_074B26;
L_074A40:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(5415, 1));
    script_1656(l[0], 21, 50, 0);
    script_1656(l[0], 21, 50, 4);
    script_1656(l[0], 15, 15, 1);
    script_1656(l[0], 15, 15, 5);
    goto L_074B4A;
L_074B26:
    SetProperty(l[0], 102, 0);
L_074B4A:
    if (!(5414)) goto L_074C28;
L_074B5A:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(5414, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    script_2305(l[0], 2, 2);
    script_2305(l[0], 3, 3);
    goto L_074C4C;
L_074C28:
    SetProperty(l[0], 103, 0);
L_074C4C:
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 7, 30);
    SetProperty(l[0], 93, 5431);
    SetProperty(l[0], 130, 5432);
    script_5432(l[0]);
    SetProperty(l[0], 72, 8707);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 8713);
    SetProperty(l[0], 101, 3);
    SetProperty(l[0], 127, 1);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    setCurrentTask(l[0], 2024, 1, 0, 2500, 0, 0, 0, 0);
