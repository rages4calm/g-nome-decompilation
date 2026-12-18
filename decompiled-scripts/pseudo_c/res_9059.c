/* G-NOME script resource #9059 (script ordinal 2075)
 * script-image virtual address (relative): 0x000DBC06; size 0xCC (204 bytes)
 * file offset 0x000F52BB; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    if (!(l[0] && l[0] == *(uint32_t*)(&g[1214] + (2)*4))) goto L_0DBCD2;
L_0DBC40:
    l[2] = script_2332(l[0], 30);
    if (!(l[2] >= 80)) goto L_0DBCD2;
L_0DBC7C:
    script_340(9053, 10, 1000);
    script_314(9039, 1);
    g[987] = 17;
