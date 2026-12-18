; G-NOME script resource #7957 (script ordinal 1708)
; script-image virtual address (relative): 0x000B593A  size: 0x262 (610 bytes)
; file offset: 0x000CEFEF   chunk: 7   fileIndex: 0
; instructions: 25  tables: 0  covered: 610/610

  0000: af 00 18 00 00 00 04 ff 13 00 00 04 c3 08 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[2243] + (1)*4)
  0018: af 00 18 00 00 00 04 01 14 00 00 04 c3 08 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[3] = *(uint32_t*)(&g[2243] + (2)*4)
  0030: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0042: af 00 14 00 00 00 04 00 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -1
  0056: af 00 14 00 00 00 04 02 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = -1
L_0B59A4:
  006A: e3 00 a4 00 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0B5A48 (else fallthrough; alternate target L_0B59BA)
L_0B59BA:
  0080: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, l[0], 0)
  00AA: 5b 00 28 00 00 00 16 00 00 00 02 ff 13 00 00 02 03 14 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == l[5]) goto L_0B5A0C (else fallthrough; alternate target L_0B59FA)
L_0B59FA:
  00C0: af 00 12 00 00 00 04 00 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[0]
L_0B5A0C:
  00D2: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 02 03 14 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == l[5]) goto L_0B5A34 (else fallthrough; alternate target L_0B5A22)
L_0B5A22:
  00E8: af 00 12 00 00 00 04 02 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[0]
L_0B5A34:
  00FA: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0108: 68 00 62 ff ff ff                          JMP            ; goto L_0B59A4
L_0B5A48:
  010E: d9 00 04 1f 00 00 1d 1f 00 00 00 14 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7940, callback=7965, index_var=l[2], call_on_wrap=1, increment=0);
  0120: c2 00 99 1f 00 00 00 00 00 00 1e 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8089, value=0, fmt=dynstr(30), formatted=0);
  0132: 5b 00 62 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[3] == -1) goto L_0B5ACE (else fallthrough; alternate target L_0B5A84)
L_0B5A84:
  014A: c0 00 1e 00 00 00 57 9d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest="ALL" /* STR 0x9d57 = key4+0x1d57 */, args=[]);
  017C: c2 00 9a 1f 00 00 00 00 00 00 1e 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8090, value=0, fmt=dynstr(30), formatted=0);
  018E: 68 00 4a 00 00 00                          JMP            ; goto L_0B5B12
L_0B5ACE:
  0194: c0 00 1e 00 00 00 5b 9d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest="TEAM" /* STR 0x9d5b = key4+0x1d5b */, args=[]);
  01C6: c2 00 9a 1f 00 00 00 00 00 00 1e 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8090, value=0, fmt=dynstr(30), formatted=0);
L_0B5B12:
  01D8: c0 00 23 00 00 00 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(35), dest=dynstr(30), args=[]);
  020A: af 00 30 00 00 00 01 06 02 00 00 01 23 00 00 00 04 c3 08 00 00 01 03 00 00 00 06 01 2a 00 00 00 01 01 00 00 00 12 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: DPBufToStr(35, ((uint8_t*)&g[2243] + 3*4), 42 + 1)
  023A: c2 00 9b 1f 00 00 00 00 00 00 23 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8091, value=0, fmt=dynstr(35), formatted=0);
  024C: af 00 16 00 00 00 01 18 1f 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7960()
