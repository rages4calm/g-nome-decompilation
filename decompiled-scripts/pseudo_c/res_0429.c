/* G-NOME script resource #429 (script ordinal 137)
 * script-image virtual address (relative): 0x00008B78; size 0xF6 (246 bytes)
 * file offset 0x0002222D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_008B8A:
    if (!(l[0] < 26)) goto L_008C6E;
L_008BA0:
    l[1] = 0;
L_008BB2:
    if (!(l[1] < 26)) goto L_008C5A;
L_008BC8:
    l[2] = ARRAY_GET(427, l[0], l[1]);
    if (!(l[2])) goto L_008C46;
L_008C02:
    ListDestroy(l[2]);
    ARRAY_SET(427, 0, l[0], l[1]);
L_008C46:
    (*(uint32_t*)(&l[1]))++;
    goto L_008BB2;
L_008C5A:
    (*(uint32_t*)(&l[0]))++;
    goto L_008B8A;
