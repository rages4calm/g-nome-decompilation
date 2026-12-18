/* G-NOME script resource #9214 (script ordinal 2184)
 * script-image virtual address (relative): 0x000EA416; size 0x218 (536 bytes)
 * file offset 0x00103ACB; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(l[0] == g[1])) goto L_0EA456;
L_0EA43E:
    g[1] = 0;
    goto L_0EA5F4;
L_0EA456:
    if (!(l[0] == g[349])) goto L_0EA49E;
L_0EA46C:
    script_2249(4000);
    g[349] = 0;
    goto L_0EA5F4;
L_0EA49E:
    if (!(l[0] == g[373])) goto L_0EA514;
L_0EA4B4:
    g[373] = 0;
    if (!(g[349] && GetProperty(g[349], 42))) goto L_0EA50E;
L_0EA4F4:
    script_2249(4000);
L_0EA50E:
    goto L_0EA5F4;
L_0EA514:
    if (!(l[0] == g[595])) goto L_0EA584;
L_0EA52A:
    if (!(l[1] < 16)) goto L_0EA56C;
L_0EA540:
    *(uint32_t*)(&g[467] + l[1]*4) = 0;
    (*(uint32_t*)(&l[1]))++;
    goto L_0EA52A;
L_0EA56C:
    g[595] = 0;
    goto L_0EA5F4;
L_0EA584:
    l[1] = 0;
L_0EA596:
    if (!(l[1] < 16)) goto L_0EA5F4;
L_0EA5AC:
    if (!(l[0] == *(uint32_t*)(&g[467] + (l[1])*4))) goto L_0EA5E0;
L_0EA5C8:
    *(uint32_t*)(&g[467] + l[1]*4) = 0;
L_0EA5E0:
    (*(uint32_t*)(&l[1]))++;
    goto L_0EA596;
L_0EA5F4:
    if (!(!(script_2(l[0])))) goto L_0EA62E;
L_0EA614:
    script_3(l[0]);
