/* G-NOME script resource #8807 (script ordinal 1921)
 * script-image virtual address (relative): 0x000CAEC8; size 0x216 (534 bytes)
 * file offset 0x000E457D; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[253] + (2)*4))) goto L_0CAF38;
L_0CAEE4:
    *(uint32_t*)(&g[253] + 2*4) = 0;
    script_8318(2, 2);
    script_8806();
    goto L_0CB0C4;
L_0CAF38:
    if (!(l[0] == g[419])) goto L_0CAF9C;
L_0CAF4E:
    g[419] = 0;
    script_8318(2, 2);
    script_8806();
    goto L_0CB0C4;
L_0CAF9C:
    if (!(l[0] == g[381])) goto L_0CB01A;
L_0CAFB2:
    script_8318(4, 2);
    if (!(g[2442])) goto L_0CAFFE;
L_0CAFE2:
    script_2245();
    goto L_0CB014;
L_0CAFFE:
    script_2247();
L_0CB014:
    goto L_0CB0C4;
L_0CB01A:
    if (!(l[0] == g[385])) goto L_0CB07A;
L_0CB030:
    g[385] = 0;
    script_8318(3, 2);
    SCHEDULE_CALLBACK(id=18, a1=8808, a2=5000, arg4=0);
    goto L_0CB0C4;
L_0CB07A:
    if (!(l[0] == *(uint32_t*)(&g[73] + (2)*4) || l[0] == *(uint32_t*)(&g[73] + (3)*4))) goto L_0CB0C4;
L_0CB0AE:
    script_8806();
L_0CB0C4:
    script_5(l[0]);
