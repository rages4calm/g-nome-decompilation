/* G-NOME script resource #9060 (script ordinal 2076)
 * script-image virtual address (relative): 0x000DBCD2; size 0x418 (1048 bytes)
 * file offset 0x000F5387; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[273] + (1)*4))) goto L_0DBD4C;
L_0DBCEE:
    script_8318(7, 2);
    *(uint32_t*)(&g[273] + 1*4) = 0;
    script_314(9039, 2);
    goto L_0DC0B0;
L_0DBD4C:
    if (!(l[0] == *(uint32_t*)(&g[273] + (2)*4))) goto L_0DBE16;
L_0DBD68:
    script_8318(9, 2);
    if (!(*(uint32_t*)(&g[1214] + (0)*4))) goto L_0DBDF8;
L_0DBD9E:
    if (!(*(uint32_t*)(&g[1214] + (2)*4))) goto L_0DBDDE;
L_0DBDB4:
    script_340(9053, 7, 3000);
    goto L_0DBDF8;
L_0DBDDE:
    script_9061(1);
L_0DBDF8:
    *(uint32_t*)(&g[273] + 2*4) = 0;
    goto L_0DC0B0;
L_0DBE16:
    if (!(l[0] == g[419])) goto L_0DBE44;
L_0DBE2C:
    g[419] = 0;
    goto L_0DC0B0;
L_0DBE44:
    if (!(l[0] == g[385])) goto L_0DBE72;
L_0DBE5A:
    g[385] = 0;
    goto L_0DC0B0;
L_0DBE72:
    if (!(l[0] == g[381])) goto L_0DBF0E;
L_0DBE88:
    script_8318(6, 2);
    g[381] = 0;
    script_340(9053, 11, 4000);
    SetProperty(*(uint32_t*)(&g[625] + (3)*4), 2, 9062);
    goto L_0DC0B0;
L_0DBF0E:
    if (!(l[0] == g[2])) goto L_0DBF3C;
L_0DBF24:
    g[2] = 0;
    goto L_0DC0B0;
L_0DBF3C:
    if (!(l[0] == g[3])) goto L_0DBF6A;
L_0DBF52:
    g[3] = 0;
    goto L_0DC0B0;
L_0DBF6A:
    if (!(l[0] == g[5])) goto L_0DBFAE;
L_0DBF80:
    g[5] = 0;
    script_2247();
    goto L_0DC0B0;
L_0DBFAE:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2])) goto L_0DBFFC;
L_0DBFDC:
    script_2134(g[2]);
    goto L_0DC0B0;
L_0DBFFC:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (2)*4) && l[0] != g[3])) goto L_0DC04A;
L_0DC02A:
    script_2134(g[3]);
    goto L_0DC0B0;
L_0DC04A:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5] && GetProperty(l[0], 100))) goto L_0DC0B0;
L_0DC096:
    script_2135(g[5]);
L_0DC0B0:
    if (!(!(script_2(l[0])))) goto L_0DC0EA;
L_0DC0D0:
    script_3(l[0]);
