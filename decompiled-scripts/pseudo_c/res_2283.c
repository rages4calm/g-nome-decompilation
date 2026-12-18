/* G-NOME script resource #2283 (script ordinal 747)
 * script-image virtual address (relative): 0x0003BFDA; size 0x590 (1424 bytes)
 * file offset 0x0005568F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[10] = GetProperty(l[0], 85);
    if (!(l[10])) goto L_03C018;
L_03C010:
    nop();
    goto L_03C076;
L_03C018:
    if (!(l[1])) goto L_03C076;
L_03C028:
    l[10] = COPY_RESOURCE(l[1]);
    RES_CMD_75(l[10]);
    SetProperty(l[0], 85, l[10]);
    nop();
L_03C076:
    l[10] = GetProperty(l[0], 86);
    if (!(l[10])) goto L_03C0B4;
L_03C0AC:
    nop();
    goto L_03C112;
L_03C0B4:
    if (!(l[2])) goto L_03C112;
L_03C0C4:
    l[10] = COPY_RESOURCE(l[2]);
    RES_CMD_75(l[10]);
    SetProperty(l[0], 86, l[10]);
    nop();
L_03C112:
    l[10] = GetProperty(l[0], 87);
    if (!(l[10])) goto L_03C150;
L_03C148:
    nop();
    goto L_03C1AE;
L_03C150:
    if (!(l[3])) goto L_03C1AE;
L_03C160:
    l[10] = COPY_RESOURCE(l[3]);
    RES_CMD_75(l[10]);
    SetProperty(l[0], 87, l[10]);
    nop();
L_03C1AE:
    l[10] = GetProperty(l[0], 88);
    if (!(l[10])) goto L_03C1EC;
L_03C1E4:
    nop();
    goto L_03C24A;
L_03C1EC:
    if (!(l[4])) goto L_03C24A;
L_03C1FC:
    l[10] = COPY_RESOURCE(l[4]);
    RES_CMD_75(l[10]);
    SetProperty(l[0], 88, l[10]);
    nop();
L_03C24A:
    l[10] = GetProperty(l[0], 84);
    if (!(l[10])) goto L_03C288;
L_03C280:
    nop();
    goto L_03C2EA;
L_03C288:
    if (!(l[5])) goto L_03C2EA;
L_03C298:
    SetProperty(l[0], 84, l[5]);
    RES_CMD_75(l[5]);
    ListAdd(g[1850], l[5], 0);
    nop();
L_03C2EA:
    l[10] = GetProperty(l[0], 82);
    if (!(l[10])) goto L_03C328;
L_03C320:
    nop();
    goto L_03C38A;
L_03C328:
    if (!(l[7])) goto L_03C38A;
L_03C338:
    SetProperty(l[0], 82, l[7]);
    RES_CMD_75(l[7]);
    ListAdd(g[1850], l[7], 0);
    nop();
L_03C38A:
    l[10] = GetProperty(l[0], 83);
    if (!(l[10])) goto L_03C3C8;
L_03C3C0:
    nop();
    goto L_03C42A;
L_03C3C8:
    if (!(l[6])) goto L_03C42A;
L_03C3D8:
    SetProperty(l[0], 83, l[6]);
    RES_CMD_75(l[6]);
    ListAdd(g[1850], l[6], 0);
    nop();
L_03C42A:
    l[10] = GetProperty(l[0], 89);
    if (!(l[10])) goto L_03C468;
L_03C460:
    nop();
    goto L_03C4CA;
L_03C468:
    if (!(l[8])) goto L_03C4CA;
L_03C478:
    SetProperty(l[0], 89, l[8]);
    RES_CMD_75(l[8]);
    ListAdd(g[1850], l[8], 0);
    nop();
L_03C4CA:
    l[10] = GetProperty(l[0], 90);
    if (!(l[10])) goto L_03C508;
L_03C500:
    nop();
    goto L_03C56A;
L_03C508:
    if (!(l[9])) goto L_03C56A;
L_03C518:
    SetProperty(l[0], 90, l[9]);
    RES_CMD_75(l[9]);
    ListAdd(g[1850], l[9], 0);
    nop();
