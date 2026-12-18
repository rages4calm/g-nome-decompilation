/* G-NOME script resource #2152 (script ordinal 647)
 * script-image virtual address (relative): 0x000323B8; size 0x2C4 (708 bytes)
 * file offset 0x0004BA6D; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(GetProperty(l[0], 79)))) goto L_032456;
L_0323DC:
    l[1] = GetProperty(l[0], 1);
    if (!(l[1])) goto L_032456;
L_032412:
    l[2] = COPY_RESOURCE(l[1]);
    SetProperty(l[0], 79, l[2]);
L_032456:
    l[1] = GetProperty(l[0], 5);
    if (!(l[1])) goto L_0324B8;
L_03248C:
    RES_CMD_75(l[1]);
    ListAdd(g[1849], l[1], 0);
L_0324B8:
    l[1] = GetProperty(l[0], 2);
    if (!(l[1])) goto L_03251A;
L_0324EE:
    RES_CMD_75(l[1]);
    ListAdd(g[1849], l[1], 0);
L_03251A:
    if (!(!(GetProperty(l[0], 81)))) goto L_0325B8;
L_03253E:
    l[1] = GetProperty(l[0], 3);
    if (!(l[1])) goto L_0325B8;
L_032574:
    l[2] = COPY_RESOURCE(l[1]);
    SetProperty(l[0], 81, l[2]);
L_0325B8:
    l[1] = GetProperty(l[0], 6);
    if (!(l[1])) goto L_03261A;
L_0325EE:
    RES_CMD_75(l[1]);
    ListAdd(g[1849], l[1], 0);
L_03261A:
    l[1] = GetProperty(l[0], 4);
    if (!(l[1])) goto L_03267C;
L_032650:
    RES_CMD_75(l[1]);
    ListAdd(g[1849], l[1], 0);
