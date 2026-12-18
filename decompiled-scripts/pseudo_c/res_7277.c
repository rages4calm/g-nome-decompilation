/* G-NOME script resource #7277 (script ordinal 1541)
 * script-image virtual address (relative): 0x0009D2D6; size 0x19A (410 bytes)
 * file offset 0x000B698B; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = 0;
L_09D2E8:
    if (!(l[4] < 4)) goto L_09D470;
L_09D2FE:
    l[5] = 0;
L_09D310:
    if (!(l[5] < 4)) goto L_09D45C;
L_09D326:
    l[3] = ARRAY_GET(8115, l[4], l[5]);
    l[7] = ARRAY_HEADER_FIELD(l[3], 0);
    l[6] = 0;
L_09D388:
    if (!(l[6] < l[7])) goto L_09D448;
L_09D39E:
    l[8] = ARRAY_GET(l[3], l[6], 0);
    if (!(l[8] == l[0])) goto L_09D434;
L_09D3DE:
    *(uint32_t*)(l[1]) = ARRAY_GET(l[3], l[6], 2);
    *(uint32_t*)(l[2]) = ARRAY_GET(l[3], l[6], 3);
    return; /* halt */
L_09D434:
    (*(uint32_t*)(&l[6]))++;
    goto L_09D388;
L_09D448:
    (*(uint32_t*)(&l[5]))++;
    goto L_09D310;
L_09D45C:
    (*(uint32_t*)(&l[4]))++;
    goto L_09D2E8;
