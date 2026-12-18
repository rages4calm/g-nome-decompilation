; G-NOME script resource #7947 (script ordinal 1698)
; script-image virtual address (relative): 0x000B4958  size: 0x10E (270 bytes)
; file offset: 0x000CE00D   chunk: 7   fileIndex: 0
; instructions: 16  tables: 0  covered: 270/270

  0000: 5b 00 12 00 00 00 10 00 00 00 02 24 07 00 00 00
        ; IF_EXPR  ; if !(g[1828]) goto L_0B496A (else fallthrough; alternate target L_0B4968)
L_0B4968:
  0010: a2 00                                      RETURN         ; halt / return
L_0B496A:
  0012: af 00 1a 00 00 00 01 fe 09 00 00 01 0b 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(11)
  002C: af 00 12 00 00 00 04 59 09 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2393] = l[0]
  003E: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0050: d9 00 04 1f 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7940, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  0062: c2 00 93 1f 00 00 00 00 00 00 1e 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8083, value=0, fmt=dynstr(30), formatted=0);
  0074: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[0] < 0) goto L_0B49FA (else fallthrough; alternate target L_0B49E2)
L_0B49E2:
  008A: c2 00 94 1f 00 00 00 00 00 00 57 9d 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8084, value=0, fmt="ALL" /* STR 0x9d57 = key4+0x1d57 */, formatted=0);
  009C: 68 00 18 00 00 00                          JMP            ; goto L_0B4A0C
L_0B49FA:
  00A2: c2 00 94 1f 00 00 00 00 00 00 5b 9d 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8084, value=0, fmt="TEAM" /* STR 0x9d5b = key4+0x1d5b */, formatted=0);
L_0B4A0C:
  00B4: c2 00 95 1f 00 00 00 00 00 00 43 80 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8085, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
  00C6: b9 00 91 1f 00 00 96 1f 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8081, queue=8086, mode=0);
  00D4: af 00 12 00 00 00 04 c2 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2242] = 0
  00E6: af 00 12 00 00 00 04 40 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2368] = 1
  00F8: 2c 00 95 1f 00 00 0c 1f 00 00 1e 00 00 00 00 00 00 00 26 00 00 00
        ; CALL_21160  ; CALL_21160(8085, 7948);
