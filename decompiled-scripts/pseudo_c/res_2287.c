/* G-NOME script resource #2287 (script ordinal 751)
 * script-image virtual address (relative): 0x0003CB5A; size 0x136 (310 bytes)
 * file offset 0x0005620F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 85);
    l[3] = 1;
    l[4] = 0;
    if (!(l[1])) goto L_03CC82;
L_03CBB4:
    l[2] = ARRAY_HEADER_FIELD(l[1], 0) - 1;
    if (!(l[2] == 0)) goto L_03CC26;
L_03CBF6:
    l[4] = ARRAY_GET(l[1], 0, 2);
    goto L_03CC7C;
L_03CC26:
    if (!(l[3] <= l[2])) goto L_03CC7C;
L_03CC3C:
    l[4] = &l[4] + ARRAY_GET(l[1], l[3], 2);
    (*(uint32_t*)(&l[3]))++;
    goto L_03CC26;
L_03CC7C:
    goto L_03CC84;
L_03CC82:
    nop();
L_03CC84:
    return l[4]; /* VM result state+0x3e1f */
