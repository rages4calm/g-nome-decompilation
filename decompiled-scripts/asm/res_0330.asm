; G-NOME script resource #330 (script ordinal 45)
; script-image virtual address (relative): 0x00002BFC  size: 0xA4 (164 bytes)
; file offset: 0x0001C2B1   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 164/164

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 77 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 119)
  0026: 5b 00 7e 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_002CA0 (else fallthrough; alternate target L_002C32)
L_002C32:
  0036: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 01 14 00 00 01 00 00 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[3], 0, l[1])
  0060: 5b 00 44 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_002CA0 (else fallthrough; alternate target L_002C6C)
L_002C6C:
  0070: af 00 1a 00 00 00 01 d5 01 00 00 02 00 14 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(l[2])
  008A: af 00 1a 00 00 00 01 db 01 00 00 02 00 14 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(l[2])
