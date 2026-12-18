/* G-NOME script resource #4945 (script ordinal 1201)
 * script-image virtual address (relative): 0x0006C79A; size 0x5E2 (1506 bytes)
 * file offset 0x00085E4F; chunk 4; fileIndex 0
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
    ARRAY_SET(l[1], 61, 0, 11);
    ARRAY_SET(l[1], 63, 0, 8);
    ARRAY_SET(l[1], 185, 0, 9);
    script_2097(l[0], 0, -1000);
    script_2056(l[0], 0);
    script_2057(l[0], 100);
    script_2070(l[0], 2, 18000);
    script_2074(l[0], 3, 0, -1100, 900);
    if (!(4919)) goto L_06CA88;
L_06C9F6:
    SetProperty(l[0], 102, ARRAY_HEADER_FIELD(4919, 1));
    script_1656(l[0], 28, 1500, 0);
    script_1656(l[0], 28, 1500, 1);
    goto L_06CAAC;
L_06CA88:
    SetProperty(l[0], 102, 0);
L_06CAAC:
    if (!(4918)) goto L_06CB42;
L_06CABC:
    SetProperty(l[0], 103, ARRAY_HEADER_FIELD(4918, 0));
    script_2305(l[0], 0, 0);
    script_2305(l[0], 1, 1);
    goto L_06CB66;
L_06CB42:
    SetProperty(l[0], 103, 0);
L_06CB66:
    SetProperty(l[0], 93, 4942);
    SetProperty(l[0], 72, 4934);
    SetProperty(l[0], 71, 1);
    SetProperty(l[0], 75, 4936);
    SetProperty(l[0], 130, 4944);
    script_4944(l[0]);
    SetProperty(l[0], 104, 1);
    SetProperty(l[0], 7, 10);
    SetProperty(l[0], 101, 3);
    SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57);
    SetMaxAngularVelocity(l[0], 700, 700, 9000);
    SetMaxAngularAccel(l[0], 700, 700, 5000);
    setCurrentTask(l[0], 2024, 1, 0, 500, 0, 0, 0, 0);
