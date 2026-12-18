/* G-NOME script resource #2320 (script ordinal 781)
 * script-image virtual address (relative): 0x000402D6; size 0x2BC (700 bytes)
 * file offset 0x0005998B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 1;
    l[2] = script_2319();
    l[3] = l[2];
    SetProperty(l[0], 59, l[2]);
    l[4] = GetProperty(l[0], 0);
    if (!(l[2])) goto L_040592;
L_040370:
    ARRAY_SET(2316, l[0], l[2], 0);
    ARRAY_SET(2317, l[0], l[2], 0);
    ARRAY_SET(2318, l[0], l[2], 0);
    ARRAY_SET(2316, l[0], 0, l[3]);
    ARRAY_SET(2317, l[0], 0, l[3]);
    ARRAY_SET(2318, l[0], 0, l[3]);
L_04046C:
    if (!(l[1] < 41)) goto L_040592;
L_040482:
    ARRAY_SET(2316, 0, l[2], l[1]);
    ARRAY_SET(2317, 0, l[2], l[1]);
    ARRAY_SET(2318, 0, l[2], l[1]);
    ARRAY_SET(2316, 0, l[1], l[3]);
    ARRAY_SET(2317, 0, l[1], l[3]);
    ARRAY_SET(2318, 0, l[1], l[3]);
    (*(uint32_t*)(&l[1]))++;
    goto L_04046C;
