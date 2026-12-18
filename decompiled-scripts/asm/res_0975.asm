; G-NOME script resource #975 (script ordinal 210)
; script-image virtual address (relative): 0x0000F88C  size: 0x72E (1838 bytes)
; file offset: 0x00028F41   chunk: 0   fileIndex: 0
; instructions: 64  tables: 1  covered: 1838/1838
; embedded 0xdc table: 4 x 12 bytes at 0x0000FBDA..0x0000FC0A (owner L_00FAB2)

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 37 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 55)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 38 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 56)
  004C: af 00 68 00 00 00 01 51 01 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 08 00 00 00 02 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 63 00 00 00 0d 08 00 00 00 02 00 00 00 01 00 00 00 00 01 01 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 01 c8 03 00 00 01 00 00 00 00 0d 08 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: RenderToBitmap(GetProperty(l[0], 79), GetProperty(l[0], 99), 0, 1, l[2], l[3], 0, 968, 0)
  00B4: 5b 00 bc 03 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_00FCFC (else fallthrough; alternate target L_00F950)
L_00F950:
  00C4: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 77)
  00EA: af 00 2c 00 00 00 04 04 14 00 00 01 21 08 00 00 02 fe 13 00 00 01 36 00 00 00 0e 08 00 00 00 02 00 00 00 01 01 00 00 00 12 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_2081(l[0], 54) + 1
  0116: af 00 26 00 00 00 04 05 14 00 00 01 21 08 00 00 02 fe 13 00 00 01 73 00 00 00 0e 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = script_2081(l[0], 115)
  013C: 5b 00 78 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > 0) goto L_00FA40 (else fallthrough; alternate target L_00F9DE)
L_00F9DE:
  0152: 5b 00 5c 00 00 00 2a 00 00 00 01 02 02 00 00 02 03 14 00 00 04 ff 13 00 00 01 03 00 00 00 0d 08 00 00 00 03 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(DPGetPlayerInfo(l[5], &l[1], 3))) goto L_00FA3A (else fallthrough; alternate target L_00FA08)
L_00FA08:
  017C: c0 00 03 00 00 00 be 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Unknown" /* STR 0x80be = key4+0xbe */, args=[]);
L_00FA3A:
  01AE: 68 00 08 02 00 00                          JMP            ; goto L_00FC42
L_00FA40:
  01B4: 5b 00 5a 00 00 00 22 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 17 27 09 00 00 00 02 bf 07 00 00 1d 00
        ; IF_EXPR  ; if !(l[5] == -1 && g[1983]) goto L_00FA9A (else fallthrough; alternate target L_00FA62)
L_00FA62:
  01D6: c0 00 03 00 00 00 c6 80 00 00 01 00 00 00 04 14 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Team %d AI" /* STR 0x80c6 = key4+0xc6 */, args=[l[6]]);
  0208: 68 00 ae 01 00 00                          JMP            ; goto L_00FC42
L_00FA9A:
  020E: 5b 00 76 01 00 00 18 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[5] == -1) goto L_00FC10 (else fallthrough; alternate target L_00FAB2)
L_00FAB2:
  0226: da 00 05 14 00 00 28 01 00 00 f0 00 00 00 04 01
        ; SWITCH_VAR  ; switch, 4 cases; table @0xfbda; default -> L_00FBA2
L_00FAC2:
  0236: c0 00 03 00 00 00 d1 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Union AI" /* STR 0x80d1 = key4+0xd1 */, args=[]);
  0268: 68 00 16 01 00 00                          JMP            ; goto L_00FC0A
L_00FAFA:
  026E: c0 00 03 00 00 00 da 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Darken AI" /* STR 0x80da = key4+0xda */, args=[]);
  02A0: 68 00 de 00 00 00                          JMP            ; goto L_00FC0A
L_00FB32:
  02A6: c0 00 03 00 00 00 e4 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Merc AI" /* STR 0x80e4 = key4+0xe4 */, args=[]);
  02D8: 68 00 a6 00 00 00                          JMP            ; goto L_00FC0A
L_00FB6A:
  02DE: c0 00 03 00 00 00 ec 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Scorp AI" /* STR 0x80ec = key4+0xec */, args=[]);
  0310: 68 00 6e 00 00 00                          JMP            ; goto L_00FC0A
L_00FBA2:
  0316: c0 00 03 00 00 00 43 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest=conststr(0x43 @+0x43, unresolved), args=[]);
  0348: 68 00 36 00 00 00                          JMP            ; goto L_00FC0A
; --- embedded switch table: 4 records x 12 bytes ---
  034E: dc 00 00 00 00 00 10 00 00 00 00 00  .dc_table value=0 (0), target=L_00FBEA, flag=0, pad=0
  035A: dc 00 01 00 00 00 48 00 00 00 00 00  .dc_table value=1 (1), target=L_00FC2E, flag=0, pad=0
  0366: dc 00 02 00 00 00 80 00 00 00 00 00  .dc_table value=2 (2), target=L_00FC72, flag=0, pad=0
  0372: dc 00 03 00 00 00 b8 00 00 00 00 00  .dc_table value=3 (3), target=L_00FCB6, flag=0, pad=0
L_00FC0A:
  037E: 68 00 38 00 00 00                          JMP            ; goto L_00FC42
L_00FC10:
  0384: c0 00 03 00 00 00 43 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest=conststr(0x43 @+0x43, unresolved), args=[]);
L_00FC42:
  03B6: c2 00 cc 03 00 00 00 00 00 00 03 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=972, value=0, fmt=dynstr(3), formatted=0);
  03C8: 5b 00 4e 00 00 00 3c 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 08 00 00 00 02 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 71 00 00 00 0d 08 00 00 00 02 00 00 00 17 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 113) == GetProperty(g[973], 113)) goto L_00FCA2 (else fallthrough; alternate target L_00FC90)
L_00FC90:
  0404: c3 00 cc 03 00 00 84 00 00 00 00 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=972, value=132);
  0410: 68 00 12 00 00 00                          JMP            ; goto L_00FCAE
L_00FCA2:
  0416: c3 00 cc 03 00 00 9a 00 00 00 00 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=972, value=154);
L_00FCAE:
  0422: af 00 24 00 00 00 01 ce 00 00 00 01 ca 03 00 00 01 0e 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(970, 14, 0)
  0446: af 00 24 00 00 00 01 ce 00 00 00 01 ca 03 00 00 01 0e 00 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(970, 14, 1)
  046A: 68 00 7c 02 00 00                          JMP            ; goto L_00FF72
L_00FCFC:
  0470: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 78)
  0496: 5b 00 24 00 00 00 12 00 00 00 02 03 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[5])) goto L_00FD46 (else fallthrough; alternate target L_00FD34)
L_00FD34:
  04A8: af 00 12 00 00 00 04 03 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[0]
L_00FD46:
  04BA: 5b 00 4e 00 00 00 16 00 00 00 02 03 14 00 00 02 05 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == g[5]) goto L_00FD94 (else fallthrough; alternate target L_00FD5C)
L_00FD5C:
  04D0: c0 00 03 00 00 00 f5 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Thane" /* STR 0x80f5 = key4+0xf5 */, args=[]);
  0502: 68 00 02 01 00 00                          JMP            ; goto L_00FE90
L_00FD94:
  0508: 5b 00 4e 00 00 00 16 00 00 00 02 03 14 00 00 02 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == g[2]) goto L_00FDE2 (else fallthrough; alternate target L_00FDAA)
L_00FDAA:
  051E: c0 00 03 00 00 00 fb 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Kylie" /* STR 0x80fb = key4+0xfb */, args=[]);
  0550: 68 00 b4 00 00 00                          JMP            ; goto L_00FE90
L_00FDE2:
  0556: 5b 00 4e 00 00 00 16 00 00 00 02 03 14 00 00 02 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == g[3]) goto L_00FE30 (else fallthrough; alternate target L_00FDF8)
L_00FDF8:
  056C: c0 00 03 00 00 00 01 81 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Sheridan" /* STR 0x8101 = key4+0x101 */, args=[]);
  059E: 68 00 66 00 00 00                          JMP            ; goto L_00FE90
L_00FE30:
  05A4: 5b 00 4e 00 00 00 16 00 00 00 02 03 14 00 00 02 04 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == g[4]) goto L_00FE7E (else fallthrough; alternate target L_00FE46)
L_00FE46:
  05BA: c0 00 03 00 00 00 0a 81 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(3), dest="Wilkins" /* STR 0x810a = key4+0x10a */, args=[]);
  05EC: 68 00 18 00 00 00                          JMP            ; goto L_00FE90
L_00FE7E:
  05F2: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
L_00FE90:
  0604: 5b 00 88 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > 0) goto L_00FF18 (else fallthrough; alternate target L_00FEA6)
L_00FEA6:
  061A: c2 00 cc 03 00 00 00 00 00 00 03 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=972, value=0, fmt=dynstr(3), formatted=0);
  062C: 5b 00 4e 00 00 00 3c 00 00 00 01 21 08 00 00 02 fe 13 00 00 01 36 00 00 00 0e 08 00 00 00 02 00 00 00 01 21 08 00 00 02 cd 03 00 00 01 36 00 00 00 0e 08 00 00 00 02 00 00 00 17 00
        ; IF_EXPR  ; if !(script_2081(l[0], 54) == script_2081(g[973], 54)) goto L_00FF06 (else fallthrough; alternate target L_00FEF4)
L_00FEF4:
  0668: c3 00 cc 03 00 00 84 00 00 00 00 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=972, value=132);
  0674: 68 00 12 00 00 00                          JMP            ; goto L_00FF12
L_00FF06:
  067A: c3 00 cc 03 00 00 9a 00 00 00 00 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=972, value=154);
L_00FF12:
  0686: 68 00 18 00 00 00                          JMP            ; goto L_00FF2A
L_00FF18:
  068C: c2 00 cc 03 00 00 00 00 00 00 43 80 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=972, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_00FF2A:
  069E: af 00 24 00 00 00 01 ce 00 00 00 01 ca 03 00 00 01 0e 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(970, 14, 0)
  06C2: af 00 24 00 00 00 01 ce 00 00 00 01 ca 03 00 00 01 0e 00 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(970, 14, 1)
L_00FF72:
  06E6: af 00 24 00 00 00 01 ce 00 00 00 01 c8 03 00 00 01 0e 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(968, 14, 0)
  070A: af 00 24 00 00 00 01 ce 00 00 00 01 c8 03 00 00 01 0e 00 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(968, 14, 1)
