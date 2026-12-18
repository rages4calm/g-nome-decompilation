/* G-NOME script resource #381 (script ordinal 92)
 * script-image virtual address (relative): 0x00004A6A; size 0x108 (264 bytes)
 * file offset 0x0001E11F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 53))) goto L_004AE0;
L_004A8E:
    script_382(GetProperty(l[0], 53));
    SetProperty(l[0], 53, 0);
L_004AE0:
    if (!(!(l[1]))) goto L_004AF4;
L_004AF2:
    return; /* halt */
L_004AF4:
    l[2] = 0;
L_004B06:
    if (!(l[2] < 150)) goto L_004B72;
L_004B1C:
    if (!(*(uint32_t*)(&g[781] + (l[2])*4) > 0)) goto L_004B5E;
L_004B38:
    script_383(*(uint32_t*)(&g[781] + (l[2])*4), l[0]);
L_004B5E:
    (*(uint32_t*)(&l[2]))++;
    goto L_004B06;
