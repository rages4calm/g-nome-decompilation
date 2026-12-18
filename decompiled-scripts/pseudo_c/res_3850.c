/* G-NOME script resource #3850 (script ordinal 1023)
 * script-image virtual address (relative): 0x0005EE34; size 0x1F8 (504 bytes)
 * file offset 0x000784E9; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[5] = ARRAY_GET(g[1848], l[0], 1);
    if (!(!(l[5]))) goto L_05EE86;
L_05EE82:
    nop();
    return; /* halt */
L_05EE86:
    if (!(l[3] < g[1898])) goto L_05F01E;
L_05EE9C:
    if (!(ARRAY_GET(3834, l[3], 0) == l[0])) goto L_05F00A;
L_05EECA:
    l[4] = ARRAY_GET(3834, l[3], 1);
    (*(uint32_t*)(((uint8_t*)&g[1869] + l[4]*4)))--;
    *(uint32_t*)(l[1]) = ARRAY_GET(3834, l[3], 2);
    *(uint32_t*)(l[2]) = l[3];
    ARRAY_SET(3834, 0, l[3], 0);
    ARRAY_SET(3834, -1, l[3], 2);
    script_433(l[5]);
    ARRAY_SET(g[1848], 0, l[0], 1);
    ObjectSetState(l[5], 1);
    nop();
    return l[3]; /* VM result state+0x3e1f */
L_05F00A:
    (*(uint32_t*)(&l[3]))++;
    goto L_05EE86;
L_05F01E:
    return -1; /* VM result state+0x3e1f */
