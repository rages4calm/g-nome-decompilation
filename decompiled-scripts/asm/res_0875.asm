; G-NOME script resource #875 (script ordinal 190)
; script-image virtual address (relative): 0x0000E414  size: 0xEC (236 bytes)
; file offset: 0x00027AC9   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 236/236

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 93)
  0038: af 00 16 00 00 00 01 ce 03 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_974()
  004E: 5b 00 9e 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_00E500 (else fallthrough; alternate target L_00E472)
L_00E472:
  005E: e3 00 8e 00 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(l[3], 0)) goto L_00E500 (else fallthrough; alternate target L_00E49C)
L_00E49C:
  0088: 5b 00 50 00 00 00 2e 00 00 00 01 52 00 00 00 02 01 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 01 07 00 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[3], l[1], 0) == 7) goto L_00E4EC (else fallthrough; alternate target L_00E4CA)
L_00E4CA:
  00B6: af 00 20 00 00 00 01 67 03 00 00 02 01 14 00 00 02 ff 13 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_871(l[3], l[1])
  00D6: a2 00                                      RETURN         ; halt / return
L_00E4EC:
  00D8: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00E6: 68 00 78 ff ff ff                          JMP            ; goto L_00E472
