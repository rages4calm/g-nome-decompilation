/* G-NOME script resource #2245 (script ordinal 720)
 * script-image virtual address (relative): 0x00039D66; size 0x1DC (476 bytes)
 * file offset 0x0005341B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=9, mode=0);
    script_6004();
    if (!(g[982] && !(g[1982]))) goto L_039F28;
L_039DA0:
    l[0] = 0;
L_039DB2:
    if (!(l[0] < 8)) goto L_039E58;
L_039DC8:
    l[2] = ARRAY_GET(7929, l[0], 0);
    if (!(l[2] == g[2234])) goto L_039E44;
L_039E08:
    l[3] = ARRAY_GET(7929, l[0], 1);
    l[0] = 8;
L_039E44:
    (*(uint32_t*)(&l[0]))++;
    goto L_039DB2;
L_039E58:
    l[0] = 0;
L_039E6A:
    if (!(l[0] < 8)) goto L_039F28;
L_039E80:
    l[1] = ARRAY_GET(7929, l[0], 1);
    if (!(l[1] == l[3])) goto L_039F14;
L_039EC0:
    l[2] = ARRAY_GET(7929, l[0], 0);
    if (!(l[2])) goto L_039F14;
L_039EFA:
    script_7955(l[2]);
L_039F14:
    (*(uint32_t*)(&l[0]))++;
    goto L_039E6A;
L_039F28:
    script_2243(2);
