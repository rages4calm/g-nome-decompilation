/* G-NOME script resource #7754 (script ordinal 1679)
 * script-image virtual address (relative): 0x000AEC36; size 0x636 (1590 bytes)
 * file offset 0x000C82EB; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[8] = 1;
    l[0] = 1;
L_0AEC5A:
    if (!(l[0] < g[2240])) goto L_0AECD6;
L_0AEC70:
    l[2] = ARRAY_GET(7929, l[0], 4);
    if (!(l[2] != 3)) goto L_0AECC2;
L_0AECB0:
    l[8] = 0;
L_0AECC2:
    (*(uint32_t*)(&l[0]))++;
    goto L_0AEC5A;
L_0AECD6:
    l[7] = 1;
L_0AECE8:
    if (!(l[7])) goto L_0AF156;
L_0AECF8:
    l[3] = 320;
    l[5] = 0;
    l[7] = DPReceiveMsg(&l[4], &l[5], &l[6], ((uint8_t*)&g[2243] + 0*4), &l[3], 1);
    if (!(l[7] && !(l[4]) && l[6] == 1010)) goto L_0AEE5A;
L_0AED8A:
    l[5] = *(uint32_t*)(&g[2243] + (0)*4);
    l[0] = 1;
L_0AEDB4:
    if (!(l[0] < g[2240])) goto L_0AEE5A;
L_0AEDCA:
    l[1] = ARRAY_GET(7929, l[0], 0);
    if (!(l[1] == l[5])) goto L_0AEE46;
L_0AEE0A:
    ARRAY_SET(7929, 3, l[0], 4);
    l[0] = g[2240];
L_0AEE46:
    (*(uint32_t*)(&l[0]))++;
    goto L_0AEDB4;
L_0AEE5A:
    if (!(l[7] && !(l[4]) && l[6] == 1007)) goto L_0AEE9E;
L_0AEE88:
    script_7747();
L_0AEE9E:
    if (!(l[7] && !(l[4]) && l[6] == 1002)) goto L_0AEEEE;
L_0AEECC:
    script_6001(*(uint32_t*)(&g[2243] + (2)*4));
    return; /* halt */
L_0AEEEE:
    if (!(l[7] && l[4] && l[6] == 257)) goto L_0AEFC4;
L_0AEF1A:
    l[6] = 1002;
    *(uint32_t*)(&g[2243] + 0*4) = l[6];
    *(uint32_t*)(&g[2243] + 1*4) = g[2234];
    *(uint32_t*)(&g[2243] + 2*4) = 1;
    DPSendMsg(0, 1, l[6], ((uint8_t*)&g[2243] + 0*4), 12);
    script_6001(1);
    return; /* halt */
L_0AEFC4:
    if (!(l[7] && l[4] && l[6] == 5)) goto L_0AF150;
L_0AEFF0:
    l[0] = 0;
    l[10] = 0;
    l[9] = *(uint32_t*)(&g[2243] + (1)*4);
L_0AF02C:
    if (!(l[0] < g[2240])) goto L_0AF096;
L_0AF042:
    if (!(l[9] == ARRAY_GET(7929, l[0], 0))) goto L_0AF082;
L_0AF070:
    l[10] = 1;
L_0AF082:
    (*(uint32_t*)(&l[0]))++;
    goto L_0AF02C;
L_0AF096:
    if (!(l[10])) goto L_0AF150;
L_0AF0A6:
    l[6] = 1002;
    *(uint32_t*)(&g[2243] + 0*4) = l[6];
    *(uint32_t*)(&g[2243] + 1*4) = g[2234];
    *(uint32_t*)(&g[2243] + 2*4) = 0;
    DPSendMsg(0, 1, l[6], ((uint8_t*)&g[2243] + 0*4), 12);
    script_6001(0);
    return; /* halt */
L_0AF150:
    goto L_0AECE8;
L_0AF156:
    if (!(g[2349])) goto L_0AF26C;
L_0AF166:
    if (!(l[8])) goto L_0AF25A;
L_0AF176:
    SPRITE_SEND_MESSAGE(7926, 8);
    RES_CMD_DF(7926);
    if (!(g[1781])) goto L_0AF1DA;
L_0AF1AE:
    SPRITE_SET_SYNC(1);
    g[1781] = 2;
L_0AF1DA:
    script_329(1);
    Resume3D();
    DPSendMsg(0, 1, 1011, ((uint8_t*)&g[2243] + 0*4), 4);
    script_3839();
    goto L_0AF26C;
L_0AF25A:
    SCHEDULE_CALLBACK(id=12, a1=7754, a2=50, arg4=0);
