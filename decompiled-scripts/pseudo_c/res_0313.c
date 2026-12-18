/* G-NOME script resource #313 (script ordinal 30)
 * script-image virtual address (relative): 0x00002076; size 0x29E (670 bytes)
 * file offset 0x0001B72B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2115])) goto L_002088;
L_002086:
    return; /* halt */
L_002088:
    CLEAR_CALLBACKS(id=0, mode=0);
    switch (l[0]) {
      case 1: goto L_002182;
      case 2: goto L_002196;
      case 3: goto L_0021AC;
      case 4: goto L_0021C2;
      case 5: goto L_0021D8;
      case 6: goto L_0021EE;
      case 7: goto L_002204;
      case 8: goto L_00221A;
      case 9: goto L_002230;
      case 10: goto L_002246;
      case 11: goto L_00225C;
      case 12: goto L_002272;
      case 13: goto L_002288;
      case 14: goto L_00229E;
      case 15: goto L_0022B4;
      case 16: goto L_0022CA;
      case 17: goto L_0022E0;
      case 18: goto L_0022F6;
      case 19: goto L_00230C;
      case 20: goto L_002322;
      default: goto L_00225C;
    }
L_0020A6:
    nop();
    goto L_00225C;
L_0020AE:
    AUDIO_PLAY_CD(track=2);
    goto L_00225C;
L_0020B8:
    AUDIO_PLAY_CD(track=3);
    goto L_00225C;
L_0020C2:
    AUDIO_PLAY_CD(track=4);
    goto L_00225C;
L_0020CC:
    AUDIO_PLAY_CD(track=5);
    goto L_00225C;
L_0020D6:
    AUDIO_PLAY_CD(track=6);
    goto L_00225C;
L_0020E0:
    AUDIO_PLAY_CD(track=7);
    goto L_00225C;
L_0020EA:
    AUDIO_PLAY_CD(track=8);
    goto L_00225C;
L_0020F4:
    AUDIO_PLAY_CD(track=9);
    goto L_00225C;
L_0020FE:
    AUDIO_PLAY_CD(track=10);
    goto L_00225C;
L_002108:
    AUDIO_PLAY_CD(track=11);
    goto L_00225C;
L_002112:
    AUDIO_PLAY_CD(track=12);
    goto L_00225C;
L_00211C:
    AUDIO_PLAY_CD(track=13);
    goto L_00225C;
L_002126:
    AUDIO_PLAY_CD(track=14);
    goto L_00225C;
L_002130:
    AUDIO_PLAY_CD(track=15);
    goto L_00225C;
L_00213A:
    AUDIO_PLAY_CD(track=16);
    goto L_00225C;
L_002144:
    AUDIO_PLAY_CD(track=17);
    goto L_00225C;
L_00214E:
    AUDIO_PLAY_CD(track=18);
    goto L_00225C;
L_002158:
    AUDIO_PLAY_CD(track=19);
    goto L_00225C;
L_002162:
    AUDIO_PLAY_CD(track=20);
    goto L_00225C;
/* --- embedded 0xdc table: 20 x 12 bytes at 0x0000216C..0x0000225C, owner L_002090 --- */
/*   [ 0] 0x0000216C: tag=0x00dc value=1 -> L_002182 (delta +22) flag=0 */
/*   [ 1] 0x00002178: tag=0x00dc value=2 -> L_002196 (delta +30) flag=0 */
/*   [ 2] 0x00002184: tag=0x00dc value=3 -> L_0021AC (delta +40) flag=0 */
/*   [ 3] 0x00002190: tag=0x00dc value=4 -> L_0021C2 (delta +50) flag=0 */
/*   [ 4] 0x0000219C: tag=0x00dc value=5 -> L_0021D8 (delta +60) flag=0 */
/*   [ 5] 0x000021A8: tag=0x00dc value=6 -> L_0021EE (delta +70) flag=0 */
/*   [ 6] 0x000021B4: tag=0x00dc value=7 -> L_002204 (delta +80) flag=0 */
/*   [ 7] 0x000021C0: tag=0x00dc value=8 -> L_00221A (delta +90) flag=0 */
/*   [ 8] 0x000021CC: tag=0x00dc value=9 -> L_002230 (delta +100) flag=0 */
/*   [ 9] 0x000021D8: tag=0x00dc value=10 -> L_002246 (delta +110) flag=0 */
/*   [10] 0x000021E4: tag=0x00dc value=11 -> L_00225C (delta +120) flag=0 */
/*   [11] 0x000021F0: tag=0x00dc value=12 -> L_002272 (delta +130) flag=0 */
/*   [12] 0x000021FC: tag=0x00dc value=13 -> L_002288 (delta +140) flag=0 */
/*   [13] 0x00002208: tag=0x00dc value=14 -> L_00229E (delta +150) flag=0 */
/*   [14] 0x00002214: tag=0x00dc value=15 -> L_0022B4 (delta +160) flag=0 */
/*   [15] 0x00002220: tag=0x00dc value=16 -> L_0022CA (delta +170) flag=0 */
/*   [16] 0x0000222C: tag=0x00dc value=17 -> L_0022E0 (delta +180) flag=0 */
/*   [17] 0x00002238: tag=0x00dc value=18 -> L_0022F6 (delta +190) flag=0 */
/*   [18] 0x00002244: tag=0x00dc value=19 -> L_00230C (delta +200) flag=0 */
/*   [19] 0x00002250: tag=0x00dc value=20 -> L_002322 (delta +210) flag=0 */

L_00225C:
    g[1203] = l[0];
    l[1] = ARRAY_GET(311, 0, l[0] - 1);
    if (!(!(g[1204]) && g[1199])) goto L_0022F0;
L_0022BA:
    l[1] = l[1] + ARRAY_GET(g[1199], g[1200], 3) / 1000;
L_0022F0:
    g[1202] = l[1];
    SCHEDULE_CALLBACK(id=0, a1=315, a2=1000, arg4=0);
