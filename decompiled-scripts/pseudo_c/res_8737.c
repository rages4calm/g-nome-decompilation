/* G-NOME script resource #8737 (script ordinal 1868)
 * script-image virtual address (relative): 0x000C6702; size 0x490 (1168 bytes)
 * file offset 0x000DFDB7; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 1;
    g[973] = ARRAY_GET(l[1], l[2], 1);
    SetProperty(g[973], 47, 2242);
    script_2530(1, 8743, g[2433]);
    script_2094(*(uint32_t*)(&g[13] + (0)*4), 0, 0, 0);
    script_2097(*(uint32_t*)(&g[13] + (0)*4), 0, 0);
    script_2094(g[1], 0, 0, 1);
    script_2093(&g[33], 5, 2, 2, -1);
    script_1669(g[973], 26, 2);
    script_389(0, 17000);
    script_389(2, 17000);
    script_2105(*(uint32_t*)(&g[13] + (0)*4));
    script_2105(g[1]);
    script_452(*(uint32_t*)(&g[625] + (0)*4), 1);
    script_436(*(uint32_t*)(&g[625] + (0)*4), 200);
    script_452(*(uint32_t*)(&g[625] + (1)*4), 2);
    script_3820(*(uint32_t*)(&g[625] + (0)*4), *(uint32_t*)(&g[625] + (0)*4), 1200, 0);
    script_329(1);
    g[707] = 0;
    g[985] = 8740;
    g[984] = 8739;
    g[988] = 8738;
    g[2432] = 5;
    switch (g[2114]) {
      case 0: goto L_0C6B4E;
      case 1: goto L_0C6BE4;
      case 2: goto L_0C6C54;
      default: goto L_0C6B5C;
    }
L_0C6A0A:
    script_2133(*(uint32_t*)(&g[33] + (3)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (1)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (4)*4), 0);
    g[2432] = 2;
    goto L_0C6B5C;
L_0C6A94:
    script_2133(*(uint32_t*)(&g[33] + (3)*4), 0);
    script_2133(*(uint32_t*)(&g[33] + (4)*4), 0);
    g[2432] = 3;
    goto L_0C6B5C;
L_0C6AF8:
    nop();
    script_2133(*(uint32_t*)(&g[33] + (4)*4), 0);
    g[2432] = 4;
    goto L_0C6B5C;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000C6B38..0x000C6B5C, owner L_0C69F4 --- */
/*   [ 0] 0x000C6B38: tag=0x00dc value=0 -> L_0C6B4E (delta +22) flag=0 */
/*   [ 1] 0x000C6B44: tag=0x00dc value=1 -> L_0C6BE4 (delta +160) flag=0 */
/*   [ 2] 0x000C6B50: tag=0x00dc value=2 -> L_0C6C54 (delta +260) flag=0 */

L_0C6B5C:
    script_314(8747, 0);
    script_2572();
