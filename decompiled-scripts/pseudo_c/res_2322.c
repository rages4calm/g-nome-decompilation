/* G-NOME script resource #2322 (script ordinal 783)
 * script-image virtual address (relative): 0x000405C4; size 0x308 (776 bytes)
 * file offset 0x00059C79; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 1;
    l[2] = script_2321(l[0]);
    l[3] = l[2];
    l[4] = GetProperty(l[0], 0);
    if (!(l[2])) goto L_0408CC;
L_04063E:
    ARRAY_SET(2318, 0, l[2], 0);
    ARRAY_SET(2316, 0, l[2], 0);
    ARRAY_SET(2317, 0, l[2], 0);
    ARRAY_SET(2317, 0, 0, l[3]);
    ARRAY_SET(2316, 0, 0, l[3]);
    ARRAY_SET(2318, 0, 0, l[3]);
L_04073A:
    if (!(l[1] < 41)) goto L_0408A8;
L_040750:
    if (!(ARRAY_GET(2316, l[2], l[1]) == -1)) goto L_040798;
L_040780:
    l[1] = 41;
    goto L_040894;
L_040798:
    ARRAY_SET(2316, 0, l[2], l[1]);
    ARRAY_SET(2317, 0, l[2], l[1]);
    ARRAY_SET(2318, 0, l[2], l[1]);
    ARRAY_SET(2316, 0, l[1], l[3]);
    ARRAY_SET(2317, 0, l[1], l[3]);
    ARRAY_SET(2318, 0, l[1], l[3]);
L_040894:
    (*(uint32_t*)(&l[1]))++;
    goto L_04073A;
L_0408A8:
    SetProperty(l[0], 59, 0);
