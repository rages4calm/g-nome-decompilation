/* G-NOME script resource #2048 (script ordinal 543)
 * script-image virtual address (relative): 0x0002B9DC; size 0x11C (284 bytes)
 * file offset 0x00045091; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(g[1816] == 0)) goto L_02BA3A;
L_02BA04:
    g[1816] = ListCreate(150);
    script_2047();
L_02BA3A:
    if (!(l[1] < g[1817])) goto L_02BA82;
L_02BA50:
    if (!(*(uint32_t*)(&g[781] + (l[1])*4) == l[0])) goto L_02BA6E;
L_02BA6C:
    return; /* halt */
L_02BA6E:
    (*(uint32_t*)(&l[1]))++;
    goto L_02BA3A;
L_02BA82:
    *(uint32_t*)(&g[781] + g[1817]*4) = l[0];
    script_2085(l[0]);
    script_2320(l[0]);
    if (!(g[1817] < 150 - 1)) goto L_02BAF8;
L_02BAEA:
    (*(uint32_t*)(&g[1817]))++;
