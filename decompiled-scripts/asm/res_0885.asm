; G-NOME script resource #885 (script ordinal 197)
; script-image virtual address (relative): 0x0000EE7E  size: 0x19A (410 bytes)
; file offset: 0x00028533   chunk: 0   fileIndex: 0
; instructions: 13  tables: 0  covered: 410/410

  0000: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[2], 5)
  002A: 5b 00 70 01 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[3] != 0) goto L_00F018 (else fallthrough; alternate target L_00EEBE)
L_00EEBE:
  0040: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 01 00 00 00 00 02 00 14 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], 0, l[2], 5)
  006A: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 113)
  0090: 5b 00 30 00 00 00 2e 00 00 00 02 02 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 06 00 00 00 0d 05 00 00 00 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == ARRAY_GET(l[1], l[2], 6)) goto L_00EF3E (else fallthrough; alternate target L_00EF3C)
L_00EF3C:
  00BE: a2 00                                      RETURN         ; halt / return
L_00EF3E:
  00C0: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 02 02 14 00 00 02 00 14 00 00 01 06 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], l[4], l[2], 6)
  00EA: af 00 18 00 00 00 04 03 14 00 00 02 02 14 00 00 01 00 02 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[4] / 512
  0102: af 00 1e 00 00 00 04 04 14 00 00 02 02 14 00 00 01 00 02 00 00 16 01 40 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[4] % 512 / 64
  0120: af 00 1e 00 00 00 04 05 14 00 00 02 02 14 00 00 01 40 00 00 00 16 01 08 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[4] % 64 / 8
  013E: af 00 18 00 00 00 04 06 14 00 00 02 02 14 00 00 01 08 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[8] = l[4] % 8
  0156: c0 00 1e 00 00 00 a4 80 00 00 04 00 00 00 03 14 00 00 01 01 04 14 00 00 01 01 05 14 00 00 01 01 06 14 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest="%d%d%d%d" /* STR 0x80a4 = key4+0xa4 */, args=[l[5], l[6], l[7], l[8]]);
  0188: c2 00 73 03 00 00 00 00 00 00 1e 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=883, value=0, fmt=dynstr(30), formatted=0);
