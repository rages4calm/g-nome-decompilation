; G-NOME script resource #1715 (script ordinal 330)
; script-image virtual address (relative): 0x0001D0BE  size: 0x1B8 (440 bytes)
; file offset: 0x00036773   chunk: 1   fileIndex: 0
; instructions: 18  tables: 0  covered: 440/440

  0000: 5b 00 22 00 00 00 16 00 00 00 02 fe 13 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == l[1]) goto L_01D0E0 (else fallthrough; alternate target L_01D0D4)
L_01D0D4:
  0016: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_01D0E0:
  0022: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 0)
  0048: 5b 00 62 00 00 00 16 00 00 00 02 00 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 100) goto L_01D168 (else fallthrough; alternate target L_01D11C)
L_01D11C:
  005E: af 00 1a 00 00 00 01 d7 06 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1751(l[0])
  0078: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  0098: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  00A4: 68 00 08 01 00 00                          JMP            ; goto L_01D26A
L_01D168:
  00AA: 5b 00 02 01 00 00 28 00 00 00 02 00 14 00 00 01 64 00 00 00 1a 27 0f 00 00 00 02 00 14 00 00 01 e7 00 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[2] >= 100 && l[2] < 231) goto L_01D26A (else fallthrough; alternate target L_01D190)
L_01D190:
  00D2: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 77)
  00F8: 5b 00 b4 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_01D26A (else fallthrough; alternate target L_01D1C6)
L_01D1C6:
  0108: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 76 00 00 00 01 88 13 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 118, 5000)
  012C: 5b 00 60 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01D24A (else fallthrough; alternate target L_01D1FA)
L_01D1FA:
  013C: 5b 00 4a 00 00 00 2a 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 04 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 00
        ; IF_EXPR  ; if !(ListElemPosition(g[1987], l[0]) != -1) goto L_01D244 (else fallthrough; alternate target L_01D224)
L_01D224:
  0166: af 00 20 00 00 00 01 c1 08 00 00 02 fe 13 00 00 02 d6 03 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2241(l[0], g[982])
L_01D244:
  0186: 68 00 26 00 00 00                          JMP            ; goto L_01D26A
L_01D24A:
  018C: af 00 20 00 00 00 01 c1 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2241(l[0], 0)
L_01D26A:
  01AC: a1 00 0c 00 00 00 02 fe 13 00 00 00        RETURN_EXPR    ; return expr: l[0]
