/* G-NOME script resource #7731 (script ordinal 1656)
 * script-image virtual address (relative): 0x000AB51A; size 0x1FC (508 bytes)
 * file offset 0x000C4BCF; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2348]))) goto L_0AB538;
L_0AB52C:
    return 1; /* VM result state+0x3e1f */
L_0AB538:
    if (!(l[0] == g[2345])) goto L_0AB566;
L_0AB54E:
    l[3] = 0;
    goto L_0AB586;
L_0AB566:
    l[3] = g[2239];
    (*(uint32_t*)(&g[2239]))++;
L_0AB586:
    SEQUENCE_STEP(seq=7789, callback=7453, index_var=l[3], call_on_wrap=1, increment=0);
    SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
    SEQUENCE_STEP(seq=7939, callback=0, index_var=l[3], call_on_wrap=0, increment=0);
    if (!(l[3] > 0)) goto L_0AB6BA;
L_0AB5D2:
    l[2] = ARRAY_GET(7929, l[3], 0);
    if (!(l[2] != l[0])) goto L_0AB6BA;
L_0AB612:
    ARRAY_SET(7929, 1, l[3], 4);
    ARRAY_SET(7929, 0, l[3], 1);
    ARRAY_SET(7929, 0, l[3], 2);
    ARRAY_SET(7929, 0, l[3], 3);
L_0AB6BA:
    *(uint32_t*)(&g[2323] + g[2339]*4) = l[0];
    ARRAY_SET(7929, l[0], l[3], 0);
    (*(uint32_t*)(&g[2339]))++;
    return 1; /* VM result state+0x3e1f */
