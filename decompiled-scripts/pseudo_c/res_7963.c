/* G-NOME script resource #7963 (script ordinal 1714)
 * script-image virtual address (relative): 0x000B5DDC; size 0x210 (528 bytes)
 * file offset 0x000CF491; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    *(uint32_t*)(&g[2243] + 0*4) = 1006;
    *(uint32_t*)(&g[2243] + 1*4) = ARRAY_GET(7929, l[0], 0);
    *(uint32_t*)(&g[2243] + 2*4) = ARRAY_GET(7929, l[0], 5);
    *(uint32_t*)(&g[2243] + 3*4) = ARRAY_GET(7929, l[0], 6);
    *(uint32_t*)(&g[2243] + 4*4) = ARRAY_GET(7929, l[0], 7);
    *(uint32_t*)(&g[2243] + 5*4) = ARRAY_GET(7929, l[0], 8);
    *(uint32_t*)(&g[2243] + 6*4) = ARRAY_GET(7929, l[0], 9);
    *(uint32_t*)(&g[2243] + 7*4) = l[1];
    NetDPSendMsg(0, 1, ((uint8_t*)&g[2243] + 0*4), 32);
    l[7] = *(uint32_t*)(&g[2243] + (1)*4);
    l[2] = *(uint32_t*)(&g[2243] + (2)*4);
    l[3] = *(uint32_t*)(&g[2243] + (3)*4);
    l[4] = *(uint32_t*)(&g[2243] + (4)*4);
    l[5] = *(uint32_t*)(&g[2243] + (5)*4);
    l[6] = *(uint32_t*)(&g[2243] + (6)*4);
