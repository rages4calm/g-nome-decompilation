; G-NOME script resource #1216 (script ordinal 225)
; script-image virtual address (relative): 0x00010F2A  size: 0x60 (96 bytes)
; file offset: 0x0002A5DF   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 96/96

  0000: 5b 00 26 00 00 00 10 00 00 00 02 dd 04 00 00 00
        ; IF_EXPR  ; if !(g[1245]) goto L_010F50 (else fallthrough; alternate target L_010F3A)
L_010F3A:
  0010: af 00 16 00 00 00 01 2a 02 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_554()
L_010F50:
  0026: 5b 00 3a 00 00 00 24 00 00 00 02 f3 04 00 00 27 12 00 00 00 01 89 08 00 00 0e 00 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[1267] && script_2185()) goto L_010F8A (else fallthrough; alternate target L_010F74)
L_010F74:
  004A: af 00 16 00 00 00 01 c1 04 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1217()
