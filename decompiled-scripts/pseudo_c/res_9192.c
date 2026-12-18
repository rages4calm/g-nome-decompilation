/* G-NOME script resource #9192 (script ordinal 2168)
 * script-image virtual address (relative): 0x000E7DDE; size 0xFE (254 bytes)
 * file offset 0x00101493; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(script_2080(l[0], g[973])))) goto L_0E7EDC;
L_0E7E02:
    if (!(l[0] == g[973])) goto L_0E7E2A;
L_0E7E18:
    g[2490] = 1;
L_0E7E2A:
    script_9193(1);
    script_314(9175, 0);
    SetProperty(g[367], 2, 0);
    script_9181(*(uint32_t*)(&g[1214] + (0)*4), g[365], g[367]);
    script_9181(*(uint32_t*)(&g[1214] + (1)*4), g[365], g[367]);
