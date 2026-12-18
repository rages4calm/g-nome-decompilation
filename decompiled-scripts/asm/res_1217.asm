; G-NOME script resource #1217 (script ordinal 226)
; script-image virtual address (relative): 0x00010F8A  size: 0x110 (272 bytes)
; file offset: 0x0002A63F   chunk: 0   fileIndex: 0
; instructions: 12  tables: 0  covered: 272/272

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0024: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 5d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(g[973], 93)
  004A: 5b 00 14 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_010FE8 (else fallthrough; alternate target L_010FE6)
L_010FE6:
  005C: a2 00                                      RETURN         ; halt / return
L_010FE8:
  005E: e3 00 9c 00 00 00 2a 00 00 00 02 fe 13 00 00 01 44 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[0] < ARRAY_HEADER_FIELD(l[2], 0)) goto L_011084 (else fallthrough; alternate target L_011012)
L_011012:
  0088: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 00 14 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(l[2], l[0], 0)
  00B2: 5b 00 34 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_011070 (else fallthrough; alternate target L_01104C)
L_01104C:
  00C2: af 00 24 00 00 00 01 c3 04 00 00 02 ff 13 00 00 02 00 14 00 00 02 fe 13 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1219(l[1], l[2], l[0])
L_011070:
  00E6: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00F4: 68 00 6a ff ff ff                          JMP            ; goto L_010FE8
L_011084:
  00FA: af 00 16 00 00 00 01 c8 01 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_456()
