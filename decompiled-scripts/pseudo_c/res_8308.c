/* G-NOME script resource #8308 (script ordinal 1760)
 * script-image virtual address (relative): 0x000C01F8; size 0x362 (866 bytes)
 * file offset 0x000D98AD; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[7] = 0;
    l[10] = 0;
    if (!(g[2053] >= 0)) goto L_0C055A;
L_0C0244:
    l[3] = ARRAY_GET(8611, g[2053], 0);
    if (!(l[3] != 0)) goto L_0C0326;
L_0C0284:
    l[1] = ARRAY_HEADER_FIELD(l[3], 0);
    if (!(g[2054] >= 0)) goto L_0C0326;
L_0C02C0:
    l[8] = ARRAY_GET(l[3], g[2054], 0);
    if (!(l[8] != 0)) goto L_0C0326;
L_0C0300:
    l[7] = ARRAY_HEADER_FIELD(l[8], 0);
L_0C0326:
    if (!(l[0] >= 0)) goto L_0C03BC;
L_0C033C:
    l[11] = ARRAY_GET(8611, l[0], 0);
    if (!(l[11])) goto L_0C03A2;
L_0C0376:
    l[10] = ARRAY_HEADER_FIELD(l[11], 0);
    goto L_0C03B6;
L_0C03A2:
    l[10] = -1;
L_0C03B6:
    goto L_0C03D0;
L_0C03BC:
    l[10] = -1;
L_0C03D0:
    l[2] = 0;
L_0C03E2:
    if (!(l[2] < l[1])) goto L_0C04B2;
L_0C03F8:
    l[4] = ARRAY_GET(l[3], l[2], 1);
    if (!(l[2] < l[10])) goto L_0C045A;
L_0C0438:
    nop();
    script_8309(l[4]);
    goto L_0C049E;
L_0C045A:
    nop();
    *(uint32_t*)(&g[2065] + l[2]*4) = l[4];
    SEQUENCE_STEP(seq=8546, callback=0, index_var=l[2], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2057] + l[2]*4) = 0;
L_0C049E:
    (*(uint32_t*)(&l[2]))++;
    goto L_0C03E2;
L_0C04B2:
    l[2] = 0;
L_0C04C4:
    if (!(l[2] < l[7])) goto L_0C055A;
L_0C04DA:
    l[9] = ARRAY_GET(l[8], l[2], 1);
    *(uint32_t*)(&g[2069] + l[2]*4) = l[9];
    SEQUENCE_STEP(seq=8576, callback=0, index_var=l[2], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2061] + l[2]*4) = 0;
    (*(uint32_t*)(&l[2]))++;
    goto L_0C04C4;
