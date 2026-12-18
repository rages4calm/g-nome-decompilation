/* G-NOME script resource #975 (script ordinal 210)
 * script-image virtual address (relative): 0x0000F88C; size 0x72E (1838 bytes)
 * file offset 0x00028F41; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 55);
    l[3] = GetProperty(l[0], 56);
    RenderToBitmap(GetProperty(l[0], 79), GetProperty(l[0], 99), 0, 1, l[2], l[3], 0, 968, 0);
    if (!(g[982])) goto L_00FCFC;
L_00F950:
    l[5] = GetProperty(l[0], 77);
    l[6] = script_2081(l[0], 54) + 1;
    l[7] = script_2081(l[0], 115);
    if (!(l[5] > 0)) goto L_00FA40;
L_00F9DE:
    if (!(!(DPGetPlayerInfo(l[5], &l[1], 3)))) goto L_00FA3A;
L_00FA08:
    FORMAT_STRING(msg=dynstr(3), dest="Unknown" /* STR 0x80be = key4+0xbe */, args=[]);
L_00FA3A:
    goto L_00FC42;
L_00FA40:
    if (!(l[5] == -1 && g[1983])) goto L_00FA9A;
L_00FA62:
    FORMAT_STRING(msg=dynstr(3), dest="Team %d AI" /* STR 0x80c6 = key4+0xc6 */, args=[l[6]]);
    goto L_00FC42;
L_00FA9A:
    if (!(l[5] == -1)) goto L_00FC10;
L_00FAB2:
    switch (l[7]) {
      case 0: goto L_00FBEA;
      case 1: goto L_00FC2E;
      case 2: goto L_00FC72;
      case 3: goto L_00FCB6;
      default: goto L_00FBA2;
    }
L_00FAC2:
    FORMAT_STRING(msg=dynstr(3), dest="Union AI" /* STR 0x80d1 = key4+0xd1 */, args=[]);
    goto L_00FC0A;
L_00FAFA:
    FORMAT_STRING(msg=dynstr(3), dest="Darken AI" /* STR 0x80da = key4+0xda */, args=[]);
    goto L_00FC0A;
L_00FB32:
    FORMAT_STRING(msg=dynstr(3), dest="Merc AI" /* STR 0x80e4 = key4+0xe4 */, args=[]);
    goto L_00FC0A;
L_00FB6A:
    FORMAT_STRING(msg=dynstr(3), dest="Scorp AI" /* STR 0x80ec = key4+0xec */, args=[]);
    goto L_00FC0A;
L_00FBA2:
    FORMAT_STRING(msg=dynstr(3), dest=conststr(0x43 @+0x43, unresolved), args=[]);
    goto L_00FC0A;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0000FBDA..0x0000FC0A, owner L_00FAB2 --- */
/*   [ 0] 0x0000FBDA: tag=0x00dc value=0 -> L_00FBEA (delta +16) flag=0 */
/*   [ 1] 0x0000FBE6: tag=0x00dc value=1 -> L_00FC2E (delta +72) flag=0 */
/*   [ 2] 0x0000FBF2: tag=0x00dc value=2 -> L_00FC72 (delta +128) flag=0 */
/*   [ 3] 0x0000FBFE: tag=0x00dc value=3 -> L_00FCB6 (delta +184) flag=0 */

L_00FC0A:
    goto L_00FC42;
L_00FC10:
    FORMAT_STRING(msg=dynstr(3), dest=conststr(0x43 @+0x43, unresolved), args=[]);
L_00FC42:
    SET_UI_TEXT(ui=972, value=0, fmt=dynstr(3), formatted=0);
    if (!(GetProperty(l[0], 113) == GetProperty(g[973], 113))) goto L_00FCA2;
L_00FC90:
    SET_UI_VALUE(ui=972, value=132);
    goto L_00FCAE;
L_00FCA2:
    SET_UI_VALUE(ui=972, value=154);
L_00FCAE:
    SPRITE_SEND_MESSAGE(970, 14, 0);
    SPRITE_SEND_MESSAGE(970, 14, 1);
    goto L_00FF72;
L_00FCFC:
    l[5] = GetProperty(l[0], 78);
    if (!(!(l[5]))) goto L_00FD46;
L_00FD34:
    l[5] = l[0];
L_00FD46:
    if (!(l[5] == g[5])) goto L_00FD94;
L_00FD5C:
    FORMAT_STRING(msg=dynstr(3), dest="Thane" /* STR 0x80f5 = key4+0xf5 */, args=[]);
    goto L_00FE90;
L_00FD94:
    if (!(l[5] == g[2])) goto L_00FDE2;
L_00FDAA:
    FORMAT_STRING(msg=dynstr(3), dest="Kylie" /* STR 0x80fb = key4+0xfb */, args=[]);
    goto L_00FE90;
L_00FDE2:
    if (!(l[5] == g[3])) goto L_00FE30;
L_00FDF8:
    FORMAT_STRING(msg=dynstr(3), dest="Sheridan" /* STR 0x8101 = key4+0x101 */, args=[]);
    goto L_00FE90;
L_00FE30:
    if (!(l[5] == g[4])) goto L_00FE7E;
L_00FE46:
    FORMAT_STRING(msg=dynstr(3), dest="Wilkins" /* STR 0x810a = key4+0x10a */, args=[]);
    goto L_00FE90;
L_00FE7E:
    l[5] = 0;
L_00FE90:
    if (!(l[5] > 0)) goto L_00FF18;
L_00FEA6:
    SET_UI_TEXT(ui=972, value=0, fmt=dynstr(3), formatted=0);
    if (!(script_2081(l[0], 54) == script_2081(g[973], 54))) goto L_00FF06;
L_00FEF4:
    SET_UI_VALUE(ui=972, value=132);
    goto L_00FF12;
L_00FF06:
    SET_UI_VALUE(ui=972, value=154);
L_00FF12:
    goto L_00FF2A;
L_00FF18:
    SET_UI_TEXT(ui=972, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_00FF2A:
    SPRITE_SEND_MESSAGE(970, 14, 0);
    SPRITE_SEND_MESSAGE(970, 14, 1);
L_00FF72:
    SPRITE_SEND_MESSAGE(968, 14, 0);
    SPRITE_SEND_MESSAGE(968, 14, 1);
