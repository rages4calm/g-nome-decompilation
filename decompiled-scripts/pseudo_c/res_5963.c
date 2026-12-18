/* G-NOME script resource #5963 (script ordinal 1366)
 * script-image virtual address (relative): 0x0007B438; size 0xA2 (162 bytes)
 * file offset 0x00094AED; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_07B44A:
    if (!(l[1] < 8)) goto L_07B4BA;
L_07B460:
    if (!(*(uint32_t*)(&g[2030] + (l[1])*4) == l[0])) goto L_07B4A6;
L_07B47C:
    *(uint32_t*)(&g[2030] + l[1]*4) = 0;
    l[1] = 8;
L_07B4A6:
    (*(uint32_t*)(&l[1]))++;
    goto L_07B44A;
L_07B4BA:
    script_5959(l[0], 1);
