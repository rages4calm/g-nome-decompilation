/* G-NOME script resource #2571 (script ordinal 887)
 * script-image virtual address (relative): 0x0004C4CC; size 0xF4 (244 bytes)
 * file offset 0x00065B81; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    (*(uint32_t*)(&g[1868]))++;
    script_1233(0);
    if (!(g[1868] % 120 == 0)) goto L_04C526;
L_04C510:
    script_2333();
L_04C526:
    if (!(g[982] && DPPlayerIsHost() && g[1868] % 20 == 0)) goto L_04C578;
L_04C562:
    script_3839();
L_04C578:
    if (!(g[1868] % 3 == 0)) goto L_04C5AE;
L_04C594:
    script_1641(g[973]);
L_04C5AE:
    SCHEDULE_CALLBACK(id=13, a1=2571, a2=1000, arg4=0);
