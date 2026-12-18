/* G-NOME script resource #1889 (script ordinal 401)
 * script-image virtual address (relative): 0x0002120C; size 0x8A (138 bytes)
 * file offset 0x0003A8C1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = *(uint32_t*)(&g[1792] + (g[1799])*4);
    if (!(!(*(uint32_t*)(&g[1801] + (g[1799])*4)))) goto L_02125C;
L_02123C:
    RES_CMD_75(l[0]);
    *(uint32_t*)(&g[1801] + g[1799]*4) = 1;
L_02125C:
    SPRITE_SEND_MESSAGE(l[0], 18, 0);
    script_1894();
