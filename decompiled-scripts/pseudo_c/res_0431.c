/* G-NOME script resource #431 (script ordinal 139)
 * script-image virtual address (relative): 0x00008D58; size 0x2DE (734 bytes)
 * file offset 0x0002240D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[8] = GetProperty(l[0], 11);
    l[6] = ARRAY_GET(g[1848], l[8], 2);
    l[7] = ARRAY_GET(g[1848], l[8], 3);
    l[9] = (l[6] + 15600) / 1200;
    l[10] = (l[7] + 15600) / 1200;
    if (!(l[5])) goto L_008E72;
L_008E1E:
    *(uint32_t*)(l[1]) = l[9];
    *(uint32_t*)(l[2]) = l[10];
    *(uint32_t*)(l[3]) = l[9];
    *(uint32_t*)(l[4]) = l[10];
    return 0; /* VM result state+0x3e1f */
L_008E72:
    if (!(l[9] < 0 || l[9] >= 26 || l[10] < 0 || l[10] >= 26)) goto L_008ED2;
L_008EBC:
    nop();
    return -1; /* VM result state+0x3e1f */
    goto L_00902A;
L_008ED2:
    l[11] = GetRadius(l[0]);
    *(uint32_t*)(l[1]) = (l[6] + 15600 + l[11]) / 1200;
    *(uint32_t*)(l[2]) = (l[7] + 15600 + l[11]) / 1200;
    *(uint32_t*)(l[3]) = (l[6] + 15600 - l[11]) / 1200;
    *(uint32_t*)(l[4]) = (l[7] + 15600 - l[11]) / 1200;
    if (!(*(uint32_t*)(l[1]) >= 26)) goto L_008FAC;
L_008F9A:
    *(uint32_t*)(l[1]) = 26;
L_008FAC:
    if (!(*(uint32_t*)(l[2]) >= 26)) goto L_008FD6;
L_008FC4:
    *(uint32_t*)(l[2]) = 26;
L_008FD6:
    if (!(*(uint32_t*)(l[3]) < 0)) goto L_009000;
L_008FEE:
    *(uint32_t*)(l[3]) = 0;
L_009000:
    if (!(*(uint32_t*)(l[4]) < 0)) goto L_00902A;
L_009018:
    *(uint32_t*)(l[4]) = 0;
L_00902A:
    return 0; /* VM result state+0x3e1f */
