; G-NOME script resource #1218 (script ordinal 227)
; script-image virtual address (relative): 0x0001109A  size: 0x176 (374 bytes)
; file offset: 0x0002A74F   chunk: 0   fileIndex: 0
; instructions: 18  tables: 0  covered: 374/374

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0024: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 5d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(g[973], 93)
  004A: 5b 00 14 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_0110F8 (else fallthrough; alternate target L_0110F6)
L_0110F6:
  005C: a2 00                                      RETURN         ; halt / return
L_0110F8:
  005E: 5b 00 2c 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_011124 (else fallthrough; alternate target L_011108)
L_011108:
  006E: af 00 16 00 00 00 01 ca 01 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_458()
  0084: 68 00 1c 00 00 00                          JMP            ; goto L_01113A
L_011124:
  008A: af 00 16 00 00 00 01 cb 01 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_459()
L_01113A:
  00A0: e3 00 d6 00 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(l[3], 0)) goto L_011210 (else fallthrough; alternate target L_011164)
L_011164:
  00CA: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 01 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[3], l[1], 0)
  00F4: 5b 00 6e 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_0111FC (else fallthrough; alternate target L_01119E)
L_01119E:
  0104: 5b 00 3a 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0111D8 (else fallthrough; alternate target L_0111AE)
L_0111AE:
  0114: af 00 24 00 00 00 01 c4 04 00 00 02 00 14 00 00 02 01 14 00 00 02 ff 13 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1220(l[2], l[3], l[1])
  0138: 68 00 2a 00 00 00                          JMP            ; goto L_0111FC
L_0111D8:
  013E: af 00 24 00 00 00 01 c5 04 00 00 02 00 14 00 00 02 01 14 00 00 02 ff 13 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1221(l[2], l[3], l[1])
L_0111FC:
  0162: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0170: 68 00 30 ff ff ff                          JMP            ; goto L_01113A
