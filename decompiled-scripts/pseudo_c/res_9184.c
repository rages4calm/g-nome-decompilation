/* G-NOME script resource #9184 (script ordinal 2160)
 * script-image virtual address (relative): 0x000E751C; size 0x192 (402 bytes)
 * file offset 0x00100BD1; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SCHEDULE_CALLBACK(id=15, a1=9185, a2=3000, arg4=0);
    g[2491] = 1;
    script_2312(g[1]);
    script_2313(g[1]);
    if (!(g[5])) goto L_0E75B8;
L_0E7584:
    script_2312(g[5]);
    script_2313(g[5]);
L_0E75B8:
    if (!(g[2])) goto L_0E75FC;
L_0E75C8:
    script_2312(g[5]);
    script_2313(g[5]);
L_0E75FC:
    l[1] = 0;
L_0E760E:
    if (!(l[1] < 3)) goto L_0E768E;
L_0E7624:
    if (!(*(uint32_t*)(&g[13] + (l[1])*4))) goto L_0E767A;
L_0E763A:
    script_2312(*(uint32_t*)(&g[13] + (l[1])*4));
    script_2313(*(uint32_t*)(&g[13] + (l[1])*4));
L_0E767A:
    (*(uint32_t*)(&l[1]))++;
    goto L_0E760E;
L_0E768E:
    script_8318(4, 2);
