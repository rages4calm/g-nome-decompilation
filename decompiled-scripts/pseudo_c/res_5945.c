/* G-NOME script resource #5945 (script ordinal 1348)
 * script-image virtual address (relative): 0x00078DE0; size 0x77C (1916 bytes)
 * file offset 0x00092495; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = 0;
    l[2] = 0;
    l[0] = 0;
L_078E28:
    if (!(l[0] < 8)) goto L_078E6A;
L_078E3E:
    *(uint32_t*)(&g[2022] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_078E28;
L_078E6A:
    l[0] = 0;
L_078E7C:
    if (!(l[0] < 8)) goto L_0790CC;
L_078E92:
    if (!(ARRAY_GET(7929, l[0], 0) != 0)) goto L_0790B8;
L_078EC0:
    l[3] = ARRAY_GET(7929, l[0], 1);
    if (!(l[3] != 0)) goto L_07908E;
L_078F00:
    if (!(l[3] > 2)) goto L_078F34;
L_078F16:
    l[3] = l[3] % 2 + 1;
L_078F34:
    if (!(l[3] == 1)) goto L_078FBC;
L_078F4A:
    if (!(l[2] < 4)) goto L_078FAA;
L_078F60:
    *(uint32_t*)(&g[2022] + l[2] * 2*4) = ARRAY_GET(7929, l[0], 0);
    (*(uint32_t*)(&l[2]))++;
    goto L_078FBC;
L_078FAA:
    l[3] = 2;
L_078FBC:
    if (!(l[3] == 2)) goto L_07908E;
L_078FD2:
    if (!(l[1] < 4)) goto L_079038;
L_078FE8:
    *(uint32_t*)(&g[2022] + (l[1] * 2 + 1)*4) = ARRAY_GET(7929, l[0], 0);
    (*(uint32_t*)(&l[1]))++;
    goto L_07908E;
L_079038:
    *(uint32_t*)(&g[2022] + l[2] * 2*4) = ARRAY_GET(7929, l[0], 0);
    (*(uint32_t*)(&l[2]))++;
    l[3] = 1;
L_07908E:
    ARRAY_SET(7929, l[3], l[0], 1);
L_0790B8:
    (*(uint32_t*)(&l[0]))++;
    goto L_078E7C;
L_0790CC:
    l[0] = 0;
L_0790DE:
    if (!(l[0] < 8)) goto L_079274;
L_0790F4:
    if (!(ARRAY_GET(7929, l[0], 0) != 0)) goto L_079260;
L_079122:
    l[3] = ARRAY_GET(7929, l[0], 1);
    if (!(l[3] == 0)) goto L_079260;
L_079162:
    if (!(l[2] <= l[1])) goto L_0791EC;
L_079178:
    *(uint32_t*)(&g[2022] + l[2] * 2*4) = ARRAY_GET(7929, l[0], 0);
    (*(uint32_t*)(&l[2]))++;
    ARRAY_SET(7929, 1, l[0], 1);
    goto L_079260;
L_0791EC:
    *(uint32_t*)(&g[2022] + (l[1] * 2 + 1)*4) = ARRAY_GET(7929, l[0], 0);
    (*(uint32_t*)(&l[1]))++;
    ARRAY_SET(7929, 2, l[0], 1);
L_079260:
    (*(uint32_t*)(&l[0]))++;
    goto L_0790DE;
L_079274:
    l[0] = 0;
L_079286:
    if (!(l[0] < 8)) goto L_07955C;
L_07929C:
    if (!(RANDOM_RANGE(0, 1))) goto L_07930E;
L_0792C0:
    l[4] = *(uint32_t*)(&g[2022] + (1)*4);
    *(uint32_t*)(&g[2022] + 1*4) = *(uint32_t*)(&g[2022] + (3)*4);
    *(uint32_t*)(&g[2022] + 3*4) = l[4];
L_07930E:
    if (!(RANDOM_RANGE(0, 1))) goto L_079380;
L_079332:
    l[4] = *(uint32_t*)(&g[2022] + (0)*4);
    *(uint32_t*)(&g[2022] + 0*4) = *(uint32_t*)(&g[2022] + (2)*4);
    *(uint32_t*)(&g[2022] + 2*4) = l[4];
L_079380:
    if (!(RANDOM_RANGE(0, 1))) goto L_0793F2;
L_0793A4:
    l[4] = *(uint32_t*)(&g[2022] + (4)*4);
    *(uint32_t*)(&g[2022] + 4*4) = *(uint32_t*)(&g[2022] + (6)*4);
    *(uint32_t*)(&g[2022] + 6*4) = l[4];
L_0793F2:
    if (!(RANDOM_RANGE(0, 1))) goto L_079464;
L_079416:
    l[4] = *(uint32_t*)(&g[2022] + (5)*4);
    *(uint32_t*)(&g[2022] + 5*4) = *(uint32_t*)(&g[2022] + (7)*4);
    *(uint32_t*)(&g[2022] + 7*4) = l[4];
L_079464:
    if (!(RANDOM_RANGE(0, 1))) goto L_0794D6;
L_079488:
    l[4] = *(uint32_t*)(&g[2022] + (2)*4);
    *(uint32_t*)(&g[2022] + 2*4) = *(uint32_t*)(&g[2022] + (6)*4);
    *(uint32_t*)(&g[2022] + 6*4) = l[4];
L_0794D6:
    if (!(RANDOM_RANGE(0, 1))) goto L_079548;
L_0794FA:
    l[4] = *(uint32_t*)(&g[2022] + (3)*4);
    *(uint32_t*)(&g[2022] + 3*4) = *(uint32_t*)(&g[2022] + (7)*4);
    *(uint32_t*)(&g[2022] + 7*4) = l[4];
L_079548:
    (*(uint32_t*)(&l[0]))++;
    goto L_079286;
