; G-NOME script resource #5984 (script ordinal 1387)
; script-image virtual address (relative): 0x0007C8DC  size: 0xD8 (216 bytes)
; file offset: 0x00095F91   chunk: 5   fileIndex: 0
; instructions: 9  tables: 0  covered: 216/216

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_07C8EE:
  0012: e3 00 c6 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_07C9B4 (else fallthrough; alternate target L_07C904)
L_07C904:
  0028: 5b 00 9c 00 00 00 1c 00 00 00 04 e6 07 00 00 02 fe 13 00 00 03 02 c7 07 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2022] + (l[0])*4) == g[1991]) goto L_07C9A0 (else fallthrough; alternate target L_07C920)
L_07C920:
  0044: af 00 18 00 00 00 04 ff 13 00 00 04 ee 07 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[2030] + (l[0])*4)
  005C: 5b 00 56 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_07C98E (else fallthrough; alternate target L_07C948)
L_07C948:
  006C: af 00 46 00 00 00 01 7d 01 00 00 02 ff 13 00 00 01 14 02 00 00 02 ff 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 02 00 00 00 06 00 00 00 0d 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetVelocityForward(l[1], NetDPProcessMessage(l[1], 0, 0, 0, 0, g[1991]))
L_07C98E:
  00B2: af 00 12 00 00 00 04 fe 13 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 8
L_07C9A0:
  00C4: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00D2: 68 00 40 ff ff ff                          JMP            ; goto L_07C8EE
