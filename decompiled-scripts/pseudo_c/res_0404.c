/* G-NOME script resource #404 (script ordinal 114)
 * script-image virtual address (relative): 0x0000686E; size 0x49A (1178 bytes)
 * file offset 0x0001FF23; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = RANDOM_RANGE(1, 4095);
    l[1] = l[0];
L_0068A6:
    if (!(l[1] == l[0])) goto L_0068E8;
L_0068BC:
    l[1] = RANDOM_RANGE(1, 4095);
    goto L_0068A6;
L_0068E8:
    l[2] = l[1];
L_0068FA:
    if (!(l[2] == l[1] || l[2] == l[0])) goto L_00694E;
L_006922:
    l[2] = RANDOM_RANGE(1, 4095);
    goto L_0068FA;
L_00694E:
    l[3] = l[2];
L_006960:
    if (!(l[3] == l[2] || l[3] == l[1] || l[3] == l[0])) goto L_0069C4;
L_006998:
    l[3] = RANDOM_RANGE(1, 4095);
    goto L_006960;
L_0069C4:
    l[4] = l[3];
L_0069D6:
    if (!(l[4] == l[3] || l[4] == l[2] || l[4] == l[1] || l[4] == l[0])) goto L_006A4C;
L_006A20:
    l[4] = RANDOM_RANGE(1, 4095);
    goto L_0069D6;
L_006A4C:
    l[5] = l[4];
L_006A5E:
    if (!(l[5] == l[4] || l[5] == l[3] || l[5] == l[2] || l[5] == l[1] || l[5] == l[0])) goto L_006AE4;
L_006AB8:
    l[5] = RANDOM_RANGE(1, 4095);
    goto L_006A5E;
L_006AE4:
    l[6] = l[5];
L_006AF6:
    if (!(l[6] == l[5] || l[6] == l[4] || l[6] == l[3] || l[6] == l[2] || l[6] == l[1] || l[6] == l[0])) goto L_006B8E;
L_006B62:
    l[6] = RANDOM_RANGE(1, 4095);
    goto L_006AF6;
L_006B8E:
    l[7] = l[6];
L_006BA0:
    if (!(l[7] == l[6] || l[7] == l[5] || l[7] == l[4] || l[7] == l[3] || l[7] == l[2] || l[7] == l[1] || l[7] == l[0])) goto L_006C48;
L_006C1C:
    l[7] = RANDOM_RANGE(1, 4095);
    goto L_006BA0;
L_006C48:
    *(uint32_t*)(&g[1225] + 0*4) = l[0];
    *(uint32_t*)(&g[1225] + 1*4) = l[1];
    *(uint32_t*)(&g[1225] + 2*4) = l[2];
    *(uint32_t*)(&g[1225] + 3*4) = l[3];
    *(uint32_t*)(&g[1225] + 4*4) = l[4];
    *(uint32_t*)(&g[1225] + 5*4) = l[5];
    *(uint32_t*)(&g[1225] + 6*4) = l[6];
    *(uint32_t*)(&g[1225] + 7*4) = l[7];
