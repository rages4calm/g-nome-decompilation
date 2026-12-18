/* G-NOME script resource #8311 (script ordinal 1763)
 * script-image virtual address (relative): 0x000C09C2; size 0x1C6 (454 bytes)
 * file offset 0x000DA077; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[12] = 0;
    nop();
    if (!(g[2053] >= 0)) goto L_0C0B88;
L_0C09FE:
    l[2] = ARRAY_GET(8611, g[2053], 0);
    if (!(l[2] != 0)) goto L_0C0AE0;
L_0C0A3E:
    l[0] = ARRAY_HEADER_FIELD(l[2], 0);
    if (!(g[2054] >= 0)) goto L_0C0AE0;
L_0C0A7A:
    l[13] = ARRAY_GET(l[2], g[2054], 0);
    if (!(l[13] != 0)) goto L_0C0AE0;
L_0C0ABA:
    l[12] = ARRAY_HEADER_FIELD(l[13], 0);
L_0C0AE0:
    l[1] = 0;
L_0C0AF2:
    if (!(l[1] < l[12])) goto L_0C0B88;
L_0C0B08:
    l[14] = ARRAY_GET(l[13], l[1], 1);
    *(uint32_t*)(&g[2069] + l[1]*4) = l[14];
    SEQUENCE_STEP(seq=8576, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2061] + l[1]*4) = 0;
    (*(uint32_t*)(&l[1]))++;
    goto L_0C0AF2;
