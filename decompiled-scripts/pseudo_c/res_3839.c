/* G-NOME script resource #3839 (script ordinal 1012)
 * script-image virtual address (relative): 0x0005D9F4; size 0x166 (358 bytes)
 * file offset 0x000770A9; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    *(uint32_t*)(&g[1900] + 0*4) = 1402;
    *(uint32_t*)(&g[1900] + 1*4) = g[1898];
    nop();
L_05DA38:
    if (!(l[0] < g[1898])) goto L_05DB18;
L_05DA4E:
    *(uint32_t*)(&g[1900] + (3 * l[0] + 2)*4) = ARRAY_GET(3834, l[0], 0);
    *(uint32_t*)(&g[1900] + (3 * l[0] + 3)*4) = ARRAY_GET(3834, l[0], 1);
    *(uint32_t*)(&g[1900] + (3 * l[0] + 4)*4) = ARRAY_GET(3834, l[0], 2);
    nop();
    (*(uint32_t*)(&l[0]))++;
    goto L_05DA38;
L_05DB18:
    NetDPSendMsg(0, 1, ((uint8_t*)&g[1900] + 0*4), 4 * (2 + 3 * g[1898]));
