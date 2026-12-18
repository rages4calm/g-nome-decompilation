/* G-NOME script resource #352 (script ordinal 63)
 * script-image virtual address (relative): 0x000038C6; size 0x6E (110 bytes)
 * file offset 0x0001CF7B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_0038D8:
    if (!(l[1] < 5)) goto L_003934;
L_0038EE:
    if (!(!(*(uint32_t*)(&g[1214] + (l[1])*4)))) goto L_003920;
L_003906:
    *(uint32_t*)(&g[1214] + l[1]*4) = l[0];
    return; /* halt */
L_003920:
    (*(uint32_t*)(&l[1]))++;
    goto L_0038D8;
