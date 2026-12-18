/* G-NOME script resource #9186 (script ordinal 2162)
 * script-image virtual address (relative): 0x000E76D8; size 0x15C (348 bytes)
 * file offset 0x00100D8D; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2492] = 1;
    SCHEDULE_CALLBACK(id=15, a1=9187, a2=3000, arg4=0);
    script_1671(g[1]);
    if (!(GetProperty(g[1], 127))) goto L_0E7768;
L_0E773A:
    script_1671(GetProperty(g[1], 127));
L_0E7768:
    script_1671(*(uint32_t*)(&g[1214] + (0)*4));
    script_1671(*(uint32_t*)(&g[1214] + (1)*4));
    if (!(*(uint32_t*)(&g[1214] + (0)*4) != g[2])) goto L_0E77DE;
L_0E77C4:
    script_1671(g[2]);
L_0E77DE:
    if (!(*(uint32_t*)(&g[1214] + (1)*4) != g[5])) goto L_0E7814;
L_0E77FA:
    script_1671(g[5]);
L_0E7814:
    script_8318(3, 2);
