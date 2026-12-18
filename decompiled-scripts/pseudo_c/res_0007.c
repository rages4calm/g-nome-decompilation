/* G-NOME script resource #7 (script ordinal 7)
 * script-image virtual address (relative): 0x00001404; size 0x422 (1058 bytes)
 * file offset 0x0001AAB9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = 0;
    FADE_IN(percent=2);
    Pause3D(0);
    SET_GAME_STATE(4);
    if (!(g[1781])) goto L_001476;
L_00144A:
    SPRITE_SET_SYNC(0);
    g[1781] = 0;
L_001476:
    DSDeInitWavePlay();
    SETUP_SCENE(op=1, arg0=0, arg1=0);
    RES_CMD_75(8396);
    SPRITE_SEND_MESSAGE(8396, 18, 0);
    l[5] = SmackerSetupView(0, 0, 3, 640, 0, 1);
    if (!(l[4] < 2 || l[4] > 20)) goto L_001542;
L_001538:
    AUDIO_STOP_CD();
    goto L_001546;
L_001542:
    AUDIO_PLAY_CD(track=6);
L_001546:
    switch (l[0]) {
      case 0: goto L_0016CA;
      case 1: goto L_00170E;
      case 2: goto L_001752;
      case 3: goto L_001796;
      case 4: goto L_0017DA;
      case 5: goto L_00181E;
      default: goto L_0016AC;
    }
L_00155C:
    FORMAT_STRING(msg=dynstr(1), dest="domintro.smk" /* STR 0x8000 = key4+0x0 */, args=[]);
    goto L_0016FC;
L_001594:
    FORMAT_STRING(msg=dynstr(1), dest="g-nome.smk" /* STR 0x800d = key4+0xd */, args=[]);
    goto L_0016FC;
L_0015CC:
    FORMAT_STRING(msg=dynstr(1), dest="dream.smk" /* STR 0x8018 = key4+0x18 */, args=[]);
    goto L_0016FC;
L_001604:
    FORMAT_STRING(msg=dynstr(1), dest="credits.smk" /* STR 0x8022 = key4+0x22 */, args=[]);
    goto L_0016FC;
L_00163C:
    FORMAT_STRING(msg=dynstr(1), dest="wilkins.smk" /* STR 0x802e = key4+0x2e */, args=[]);
    goto L_0016FC;
L_001674:
    FORMAT_STRING(msg=dynstr(1), dest="news.smk" /* STR 0x803a = key4+0x3a */, args=[]);
    goto L_0016FC;
L_0016AC:
    return; /* halt */
    goto L_0016FC;
/* --- embedded 0xdc table: 6 x 12 bytes at 0x000016B4..0x000016FC, owner L_001546 --- */
/*   [ 0] 0x000016B4: tag=0x00dc value=0 -> L_0016CA (delta +22) flag=0 */
/*   [ 1] 0x000016C0: tag=0x00dc value=1 -> L_00170E (delta +78) flag=0 */
/*   [ 2] 0x000016CC: tag=0x00dc value=2 -> L_001752 (delta +134) flag=0 */
/*   [ 3] 0x000016D8: tag=0x00dc value=3 -> L_001796 (delta +190) flag=0 */
/*   [ 4] 0x000016E4: tag=0x00dc value=4 -> L_0017DA (delta +246) flag=0 */
/*   [ 5] 0x000016F0: tag=0x00dc value=5 -> L_00181E (delta +302) flag=0 */

L_0016FC:
    CONFIG_SET(27, 8);
    CONFIG_SET(32, 8);
    g[778] = l[1];
    g[779] = l[2];
    g[780] = 0;
    FORMAT_STRING(msg=dynstr(2), dest=conststr(0x43 @+0x43, unresolved), args=[]);
    l[5] = SmackerPlayAnimation(1, 2, 2, 0, 0, 9, 0, l[3]);
    if (!(l[5] == 0)) goto L_001814;
L_0017E2:
    SmackerUnload();
    script_9();
    goto L_001826;
L_001814:
    g[980] = 1;
