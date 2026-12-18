; G-NOME script resource #6349 (script ordinal 1476)
; script-image virtual address (relative): 0x00085DFA  size: 0x1EE (494 bytes)
; file offset: 0x0009F4AF   chunk: 5   fileIndex: 0
; instructions: 18  tables: 0  covered: 494/494

  0000: 5b 00 5a 00 00 00 1e 00 00 00 01 e1 00 00 00 01 fa 18 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(6394)) goto L_085E54 (else fallthrough; alternate target L_085E18)
L_085E18:
  001E: 5b 00 36 00 00 00 16 00 00 00 02 2f 08 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[2095] <= 0) goto L_085E4E (else fallthrough; alternate target L_085E2E)
L_085E2E:
  0034: af 00 20 00 00 00 01 ce 00 00 00 01 fa 18 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6394, 8)
L_085E4E:
  0054: 68 00 40 00 00 00                          JMP            ; goto L_085E8E
L_085E54:
  005A: 5b 00 3a 00 00 00 16 00 00 00 02 2f 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2095] > 0) goto L_085E8E (else fallthrough; alternate target L_085E6A)
L_085E6A:
  0070: af 00 24 00 00 00 01 ce 00 00 00 01 fa 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6394, 18, 0)
L_085E8E:
  0094: 5b 00 60 00 00 00 1e 00 00 00 01 e1 00 00 00 01 fc 18 00 00 0d 03 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(SPRITE_IS_VISIBLE(6396)) goto L_085EEE (else fallthrough; alternate target L_085EAC)
L_085EAC:
  00B2: 5b 00 3c 00 00 00 1c 00 00 00 02 2f 08 00 00 01 0c 00 00 00 12 01 3f 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2095] + 12 >= 63) goto L_085EE8 (else fallthrough; alternate target L_085EC8)
L_085EC8:
  00CE: af 00 20 00 00 00 01 ce 00 00 00 01 fc 18 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6396, 8)
L_085EE8:
  00EE: 68 00 46 00 00 00                          JMP            ; goto L_085F2E
L_085EEE:
  00F4: 5b 00 40 00 00 00 1c 00 00 00 02 2f 08 00 00 01 0c 00 00 00 12 01 3f 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2095] + 12 < 63) goto L_085F2E (else fallthrough; alternate target L_085F0A)
L_085F0A:
  0110: af 00 24 00 00 00 01 ce 00 00 00 01 fc 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6396, 18, 0)
L_085F2E:
  0134: af 00 2c 00 00 00 04 00 14 00 00 01 6f 00 00 00 01 7a 00 00 00 0f 13 02 2f 08 00 00 14 01 3f 00 00 00 01 0c 00 00 00 13 15 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = (111 - -122) * g[2095] / (63 - 12)
  0160: af 00 1a 00 00 00 04 fe 13 00 00 02 00 14 00 00 01 7a 00 00 00 0f 12 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = l[2] + -122
  017A: af 00 2e 00 00 00 01 ce 00 00 00 01 fe 18 00 00 01 0c 00 00 00 01 b9 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6398, 12, 185, l[0], 0)
  01A8: 02 00                                      NOP            ; nop();
  01AA: af 00 20 00 00 00 01 ce 00 00 00 01 fe 18 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6398, 8)
  01CA: af 00 24 00 00 00 01 ce 00 00 00 01 fe 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6398, 18, 0)
