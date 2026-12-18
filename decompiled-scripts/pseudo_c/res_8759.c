/* G-NOME script resource #8759 (script ordinal 1883)
 * script-image virtual address (relative): 0x000C7B2A; size 0x14C (332 bytes)
 * file offset 0x000E11DF; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2436]))) goto L_0C7C76;
L_0C7B3C:
    l[3] = 0;
L_0C7B4E:
    if (!(l[3] < 3)) goto L_0C7C44;
L_0C7B64:
    if (!(*(uint32_t*)(&g[173] + (l[3])*4))) goto L_0C7C30;
L_0C7B7A:
    clearTaskList(*(uint32_t*)(&g[173] + (l[3])*4));
    insertTask(*(uint32_t*)(&g[173] + (l[3])*4), 2016, 2, *(uint32_t*)(&g[625] + (0)*4), 2, 50, 100, 0, 0);
    insertTask(*(uint32_t*)(&g[173] + (l[3])*4), 2019, 1, g[973], 0, 0, 0, 0, 0);
L_0C7C30:
    (*(uint32_t*)(&l[3]))++;
    goto L_0C7B4E;
L_0C7C44:
    g[2436] = 1;
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
