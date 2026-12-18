/* G-NOME script resource #9421 (script ordinal 2325)
 * script-image virtual address (relative): 0x000F7752; size 0x174 (372 bytes)
 * file offset 0x00110E07; chunk 10; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(l[0] == g[399])) goto L_0F7792;
L_0F777A:
    g[399] = 0;
    goto L_0F78C6;
L_0F7792:
    if (!(l[0] == g[397])) goto L_0F77C0;
L_0F77A8:
    g[397] = 0;
    goto L_0F78C6;
L_0F77C0:
    if (!(l[0] == g[419])) goto L_0F77EE;
L_0F77D6:
    g[419] = 0;
    goto L_0F78C6;
L_0F77EE:
    if (!(l[0] == g[420])) goto L_0F781C;
L_0F7804:
    g[420] = 0;
    goto L_0F78C6;
L_0F781C:
    l[1] = 0;
L_0F782E:
    if (!(l[1] < 4)) goto L_0F78C6;
L_0F7844:
    if (!(l[0] == *(uint32_t*)(&g[283] + (l[1])*4))) goto L_0F787E;
L_0F7860:
    *(uint32_t*)(&g[283] + l[1]*4) = 0;
    goto L_0F78B2;
L_0F787E:
    if (!(l[0] == *(uint32_t*)(&g[273] + (l[1])*4))) goto L_0F78B2;
L_0F789A:
    *(uint32_t*)(&g[273] + l[1]*4) = 0;
L_0F78B2:
    (*(uint32_t*)(&l[1]))++;
    goto L_0F782E;
