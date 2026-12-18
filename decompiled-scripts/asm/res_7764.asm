; G-NOME script resource #7764 (script ordinal 1689)
; script-image virtual address (relative): 0x000AFB7C  size: 0x2F4 (756 bytes)
; file offset: 0x000C9231   chunk: 7   fileIndex: 0
; instructions: 34  tables: 0  covered: 756/756

  0000: 5b 00 12 00 00 00 10 00 00 00 02 1f 08 00 00 00
        ; IF_EXPR  ; if !(g[2079]) goto L_0AFB8E (else fallthrough; alternate target L_0AFB8C)
L_0AFB8C:
  0010: a2 00                                      RETURN         ; halt / return
L_0AFB8E:
  0012: 5b 00 4a 02 00 00 16 00 00 00 02 33 09 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2355] > 0) goto L_0AFDD8 (else fallthrough; alternate target L_0AFBA4)
L_0AFBA4:
  0028: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
L_0AFBB6:
  003A: e3 00 8a 00 00 00 12 00 00 00 02 03 14 00 00 10 00 00
        ; IF_EXPR_ALT  ; if !(!(l[5])) goto L_0AFC40 (else fallthrough; alternate target L_0AFBC8)
L_0AFBC8:
  004C: af 00 2c 00 00 00 04 fe 13 00 00 01 99 00 00 00 01 00 00 00 00 02 33 09 00 00 01 07 00 00 00 14 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = RANDOM_RANGE(0, g[2355] * 7)
  0078: af 00 1e 00 00 00 04 fe 13 00 00 02 fe 13 00 00 02 33 09 00 00 16 01 04 00 00 00 14 08 00
        ; EVAL_EXPR  ; eval: l[0] = l[0] % g[2355] * 4
  0096: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 02 35 09 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != g[2357]) goto L_0AFC3A (else fallthrough; alternate target L_0AFC28)
L_0AFC28:
  00AC: af 00 12 00 00 00 04 03 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 1
L_0AFC3A:
  00BE: 68 00 7c ff ff ff                          JMP            ; goto L_0AFBB6
L_0AFC40:
  00C4: af 00 12 00 00 00 04 35 09 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2357] = l[0]
  00D6: 02 00                                      NOP            ; nop();
  00D8: af 00 2c 00 00 00 04 00 14 00 00 01 c8 01 00 00 01 e5 9c 00 00 01 80 00 00 00 01 01 00 00 00 20 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = FileOpen(40165, 128 | 1)
  0104: 02 00                                      NOP            ; nop();
  0106: af 00 2a 00 00 00 04 01 14 00 00 01 d2 01 00 00 02 00 14 00 00 02 fe 13 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = FileSeek(l[2], l[0], 0)
  0130: 02 00                                      NOP            ; nop();
  0132: af 00 24 00 00 00 01 ce 01 00 00 02 00 14 00 00 04 ff 13 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: FileGetL(l[2], &l[1], 1)
  0156: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] - 1
  016E: 02 00                                      NOP            ; nop();
  0170: af 00 1a 00 00 00 01 c9 01 00 00 02 00 14 00 00 0d 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[2])
  018A: af 00 2c 00 00 00 04 00 14 00 00 01 c8 01 00 00 01 f0 9c 00 00 01 80 00 00 00 01 01 00 00 00 20 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = FileOpen(40176, 128 | 1)
  01B6: 02 00                                      NOP            ; nop();
  01B8: af 00 2a 00 00 00 04 01 14 00 00 01 d2 01 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = FileSeek(l[2], l[1], 0)
  01E2: 02 00                                      NOP            ; nop();
  01E4: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  01F6: af 00 24 00 00 00 01 ca 01 00 00 02 00 14 00 00 04 02 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: FileGetC(l[2], &l[4], 1)
  021A: 02 00                                      NOP            ; nop();
  021C: af 00 24 00 00 00 01 d0 01 00 00 02 00 14 00 00 01 25 00 00 00 02 02 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: FileRead(l[2], 37, l[4])
  0240: 02 00                                      NOP            ; nop();
  0242: af 00 1a 00 00 00 01 c9 01 00 00 02 00 14 00 00 0d 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[2])
L_0AFDD8:
  025C: af 00 1a 00 00 00 01 55 1e 00 00 01 00 00 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7765(0)
  0276: c0 00 1e 00 00 00 25 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest=dynstr(37), args=[]);
  02A8: c0 00 1f 00 00 00 4b 9c 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(31), dest="Trivia!" /* STR 0x9c4b = key4+0x1c4b */, args=[]);
  02DA: af 00 1a 00 00 00 01 52 1e 00 00 01 01 00 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7762(1)
