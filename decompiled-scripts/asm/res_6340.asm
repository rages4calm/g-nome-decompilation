; G-NOME script resource #6340 (script ordinal 1467)
; script-image virtual address (relative): 0x0008446E  size: 0x21E (542 bytes)
; file offset: 0x0009DB23   chunk: 5   fileIndex: 0
; instructions: 25  tables: 0  covered: 542/542

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 ee 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6382, 18, 0)
  0024: 5b 00 3c 00 00 00 16 00 00 00 02 33 08 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2099] == 4) goto L_0844CE (else fallthrough; alternate target L_0844A8)
L_0844A8:
  003A: af 00 20 00 00 00 01 c1 18 00 00 01 f4 09 00 00 01 b3 18 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6337(2548, 6323)
  005A: 68 00 4c 01 00 00                          JMP            ; goto L_084614
L_0844CE:
  0060: 5b 00 3c 00 00 00 16 00 00 00 02 33 08 00 00 01 05 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2099] == 5) goto L_08450A (else fallthrough; alternate target L_0844E4)
L_0844E4:
  0076: af 00 20 00 00 00 01 c1 18 00 00 01 f5 09 00 00 01 b3 18 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6337(2549, 6323)
  0096: 68 00 10 01 00 00                          JMP            ; goto L_084614
L_08450A:
  009C: 5b 00 3c 00 00 00 16 00 00 00 02 33 08 00 00 01 06 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2099] == 6) goto L_084546 (else fallthrough; alternate target L_084520)
L_084520:
  00B2: af 00 20 00 00 00 01 c1 18 00 00 01 f6 09 00 00 01 b3 18 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6337(2550, 6323)
  00D2: 68 00 d4 00 00 00                          JMP            ; goto L_084614
L_084546:
  00D8: 5b 00 3c 00 00 00 16 00 00 00 02 33 08 00 00 01 07 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2099] == 7) goto L_084582 (else fallthrough; alternate target L_08455C)
L_08455C:
  00EE: af 00 20 00 00 00 01 c1 18 00 00 01 f7 09 00 00 01 b3 18 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6337(2551, 6323)
  010E: 68 00 98 00 00 00                          JMP            ; goto L_084614
L_084582:
  0114: 5b 00 3c 00 00 00 16 00 00 00 02 33 08 00 00 01 08 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2099] == 8) goto L_0845BE (else fallthrough; alternate target L_084598)
L_084598:
  012A: af 00 20 00 00 00 01 c1 18 00 00 01 f8 09 00 00 01 b3 18 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6337(2552, 6323)
  014A: 68 00 5c 00 00 00                          JMP            ; goto L_084614
L_0845BE:
  0150: af 00 20 00 00 00 01 fd 09 00 00 02 33 08 00 00 01 b3 18 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2557(g[2099], 6323)
  0170: af 00 12 00 00 00 04 34 08 00 00 02 33 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2100] = g[2099]
  0182: d9 00 0d 1b 00 00 00 00 00 00 34 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6925, callback=0, index_var=g[2100], call_on_wrap=0, increment=0);
  0194: c2 00 f1 18 00 00 00 00 00 00 0c 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=6385, value=0, fmt=dynstr(12), formatted=0);
L_084614:
  01A6: af 00 16 00 00 00 01 c7 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6343()
  01BC: af 00 16 00 00 00 01 c9 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6345()
  01D2: af 00 16 00 00 00 01 cd 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6349()
  01E8: af 00 16 00 00 00 01 9f 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8351()
  01FE: af 00 20 00 00 00 01 ce 00 00 00 01 ee 18 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6382, 8)
