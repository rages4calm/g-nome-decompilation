/* G-NOME script resource #9021 (script ordinal 2053)
 * script-image virtual address (relative): 0x000D9390; size 0x3E0 (992 bytes)
 * file offset 0x000F2A45; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[1])) goto L_0D93BE;
L_0D93A6:
    g[1] = 0;
    goto L_0D970A;
L_0D93BE:
    if (!(l[0] == g[419])) goto L_0D9404;
L_0D93D4:
    g[419] = 0;
    g[708] = g[708] + 3;
    goto L_0D970A;
L_0D9404:
    if (!(l[0] == g[385])) goto L_0D9440;
L_0D941A:
    (void)(g[385] == 0);
    (*(uint32_t*)(&g[708]))++;
    goto L_0D970A;
L_0D9440:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2])) goto L_0D948E;
L_0D946E:
    script_2134(g[2]);
    goto L_0D970A;
L_0D948E:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5])) goto L_0D94DC;
L_0D94BC:
    script_2134(g[5]);
    goto L_0D970A;
L_0D94DC:
    if (!(l[0] == g[2])) goto L_0D954A;
L_0D94F2:
    if (!(GetProperty(g[2], 126) != g[973])) goto L_0D9532;
L_0D951C:
    script_2247();
L_0D9532:
    g[2] = 0;
    goto L_0D970A;
L_0D954A:
    if (!(l[0] == g[5])) goto L_0D95B8;
L_0D9560:
    if (!(GetProperty(g[5], 126) != g[973])) goto L_0D95A0;
L_0D958A:
    script_2247();
L_0D95A0:
    g[5] = 0;
    goto L_0D970A;
L_0D95B8:
    if (!(GetProperty(l[0], 115) == 0 && GetProperty(l[0], 0) < 100)) goto L_0D96A4;
L_0D9606:
    if (!(!(g[2476]))) goto L_0D9626;
L_0D9618:
    (*(uint32_t*)(&g[710]))++;
L_0D9626:
    if (!(g[710] == 1)) goto L_0D9660;
L_0D963C:
    script_340(9016, 11, 1000);
L_0D9660:
    if (!(g[710] == 3)) goto L_0D969E;
L_0D9676:
    SCHEDULE_CALLBACK(id=18, a1=9027, a2=6000, arg4=0);
    script_9033();
L_0D969E:
    goto L_0D970A;
L_0D96A4:
    l[1] = 0;
L_0D96B6:
    if (!(l[1] < 10)) goto L_0D970A;
L_0D96CC:
    if (!(*(uint32_t*)(&g[273] + (l[1])*4) == l[0])) goto L_0D96F6;
L_0D96E8:
    (*(uint32_t*)(&g[708]))++;
L_0D96F6:
    (*(uint32_t*)(&l[1]))++;
    goto L_0D96B6;
L_0D970A:
    if (!(!(script_2(l[0])))) goto L_0D9744;
L_0D972A:
    script_3(l[0]);
L_0D9744:
    if (!(g[708] > 7)) goto L_0D9770;
L_0D975A:
    script_2245();
