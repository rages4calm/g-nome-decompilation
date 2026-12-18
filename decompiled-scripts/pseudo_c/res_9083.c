/* G-NOME script resource #9083 (script ordinal 2091)
 * script-image virtual address (relative): 0x000DDC02; size 0x19C (412 bytes)
 * file offset 0x000F72B7; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[53] + (0)*4) && l[1] == g[1])) goto L_0DDD9E;
L_0DDC30:
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
    script_2130(*(uint32_t*)(&g[625] + (1)*4));
    script_8318(3, 2);
    script_340(9074, 0, 4000);
    script_2096(&g[13], 4, 132, 1);
    l[2] = 0;
L_0DDCF0:
    if (!(l[2] < 4)) goto L_0DDD5A;
L_0DDD06:
    script_2348(*(uint32_t*)(&g[13] + (l[2])*4), l[0], 2, 300 + 100 * l[2], 100);
    (*(uint32_t*)(&l[2]))++;
    goto L_0DDCF0;
L_0DDD5A:
    script_314(9068, 1);
    SCHEDULE_CALLBACK(id=18, a1=9087, a2=20000, arg4=0);
    g[984] = 9084;
