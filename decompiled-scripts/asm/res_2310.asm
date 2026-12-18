; G-NOME script resource #2310 (script ordinal 774)
; script-image virtual address (relative): 0x0003FD62  size: 0x11A (282 bytes)
; file offset: 0x00059417   chunk: 2   fileIndex: 0
; instructions: 9  tables: 0  covered: 282/282

  0000: 5b 00 36 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100) goto L_03FD98 (else fallthrough; alternate target L_03FD8C)
L_03FD8C:
  002A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03FD98:
  0036: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 40)
  005C: af 00 18 00 00 00 04 01 14 00 00 01 64 00 00 00 02 ff 13 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = 100 - l[1]
  0074: af 00 1e 00 00 00 04 02 14 00 00 02 00 14 00 00 02 01 14 00 00 14 01 64 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[2] * l[3] / 100
  0092: 02 00                                      NOP            ; nop();
  0094: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 28 00 00 00 02 02 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 40, l[4])
  00B8: 5b 00 62 00 00 00 38 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0f 00 00 00 02 00 14 00 00 01 e8 03 00 00 1b 1d 27 0f 00 00 00 02 02 14 00 00 01 e8 03 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[0] == g[973] && l[2] > 1000 && l[4] < 1000) goto L_03FE7C (else fallthrough; alternate target L_03FE52)
L_03FE52:
  00F0: af 00 2a 00 00 00 01 4e 01 00 00 01 8c 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(140, 1, 1, 1)
