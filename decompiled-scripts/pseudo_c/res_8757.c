/* G-NOME script resource #8757 (script ordinal 1881)
 * script-image virtual address (relative): 0x000C792C; size 0x12E (302 bytes)
 * file offset 0x000E0FE1; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[987] = 17;
    g[2434] = 1;
    script_343();
    if (!(g[2435])) goto L_0C79F4;
L_0C7976:
    script_2343(*(uint32_t*)(&g[73] + (1)*4), g[973], 30);
    script_2343(*(uint32_t*)(&g[73] + (2)*4), g[973], 30);
    script_2343(*(uint32_t*)(&g[73] + (3)*4), g[973], 30);
L_0C79F4:
    if (!(*(uint32_t*)(&g[73] + (1)*4))) goto L_0C7A30;
L_0C7A0A:
    SetUpdateScript(*(uint32_t*)(&g[73] + (1)*4), 1723);
L_0C7A30:
    script_2343(*(uint32_t*)(&g[253] + (0)*4), g[973], 30);
