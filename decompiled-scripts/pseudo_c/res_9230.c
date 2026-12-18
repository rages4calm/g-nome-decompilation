/* G-NOME script resource #9230 (script ordinal 2195)
 * script-image virtual address (relative): 0x000EC01E; size 0x30A (778 bytes)
 * file offset 0x001056D3; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[419])) goto L_0EC06C;
L_0EC034:
    g[419] = 0;
    script_314(9223, 0);
    goto L_0EC2AE;
L_0EC06C:
    if (!(l[0] == g[385])) goto L_0EC0BA;
L_0EC082:
    g[419] = 0;
    script_314(9223, 0);
    goto L_0EC2AE;
L_0EC0BA:
    if (!(l[0] == g[397])) goto L_0EC14C;
L_0EC0D0:
    g[397] = 0;
    if (!(*(uint32_t*)(&g[1214] + (2)*4) && ObjectDistance(*(uint32_t*)(&g[1214] + (2)*4), g[973]) < 4000)) goto L_0EC146;
L_0EC122:
    script_340(9226, 0, 1000);
L_0EC146:
    goto L_0EC2AE;
L_0EC14C:
    if (!(l[0] == g[417])) goto L_0EC210;
L_0EC162:
    g[417] = 0;
    script_8318(0, 2);
    script_8318(4, 2);
    g[1828] = 1;
    script_340(9226, 1, 1000);
    script_314(9223, 4);
    goto L_0EC2AE;
L_0EC210:
    if (!(l[0] == g[411])) goto L_0EC23E;
L_0EC226:
    g[411] = 0;
    goto L_0EC2AE;
L_0EC23E:
    l[1] = 0;
L_0EC250:
    if (!(l[1] < 3)) goto L_0EC2AE;
L_0EC266:
    if (!(*(uint32_t*)(&g[427] + (l[1])*4) == l[0])) goto L_0EC29A;
L_0EC282:
    *(uint32_t*)(&g[427] + l[1]*4) = 0;
L_0EC29A:
    (*(uint32_t*)(&l[1]))++;
    goto L_0EC250;
L_0EC2AE:
    if (!(GetProperty(l[0], 54) == 0)) goto L_0EC2EE;
L_0EC2D8:
    script_9231();
L_0EC2EE:
    if (!(!(script_2(l[0])))) goto L_0EC328;
L_0EC30E:
    script_3(l[0]);
