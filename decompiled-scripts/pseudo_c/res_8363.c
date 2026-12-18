/* G-NOME script resource #8363 (script ordinal 1815)
 * script-image virtual address (relative): 0x000C2884; size 0x172 (370 bytes)
 * file offset 0x000DBF39; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = script_8354(0);
    if (!(l[0])) goto L_0C29F6;
L_0C28B4:
    l[1] = 0;
L_0C28C6:
    if (!(l[1] < 34)) goto L_0C29BC;
L_0C28DC:
    l[4] = ARRAY_GET(6984, l[1], 1);
    if (!(l[4] > 0)) goto L_0C29A8;
L_0C291C:
    l[2] = 0;
    l[3] = ARRAY_HEADER_FIELD(l[4], 0);
L_0C2954:
    if (!(l[2] < l[3])) goto L_0C29A8;
L_0C296A:
    ARRAY_SET(l[4], 0, l[2], 0);
    (*(uint32_t*)(&l[2]))++;
    goto L_0C2954;
L_0C29A8:
    (*(uint32_t*)(&l[1]))++;
    goto L_0C28C6;
L_0C29BC:
    g[2141] = 1;
    g[2119] = 1;
    script_7265();
