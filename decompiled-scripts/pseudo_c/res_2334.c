/* G-NOME script resource #2334 (script ordinal 795)
 * script-image virtual address (relative): 0x00041592; size 0x22E (558 bytes)
 * file offset 0x0005AC47; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 1;
L_0415A4:
    if (!(l[0] < 41)) goto L_041688;
L_0415BA:
    l[1] = 1;
L_0415CC:
    if (!(l[1] < 41)) goto L_041674;
L_0415E2:
    ARRAY_SET(2316, 0, l[0], l[1]);
    ARRAY_SET(2318, 0, l[0], l[1]);
    ARRAY_SET(2317, 0, l[0], l[1]);
    (*(uint32_t*)(&l[1]))++;
    goto L_0415CC;
L_041674:
    (*(uint32_t*)(&l[0]))++;
    goto L_0415A4;
L_041688:
    l[0] = 0;
L_04169A:
    if (!(l[0] < 41)) goto L_0417C0;
L_0416B0:
    ARRAY_SET(2316, -1, l[0], 0);
    ARRAY_SET(2318, -1, l[0], 0);
    ARRAY_SET(2317, -1, l[0], 0);
    ARRAY_SET(2316, -1, 0, l[0]);
    ARRAY_SET(2318, -1, 0, l[0]);
    ARRAY_SET(2317, -1, 0, l[0]);
    (*(uint32_t*)(&l[0]))++;
    goto L_04169A;
