; G-NOME script resource #1641 (script ordinal 256)
; script-image virtual address (relative): 0x0001556E  size: 0xD6 (214 bytes)
; file offset: 0x0002EC23   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 214/214

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_015582 (else fallthrough; alternate target L_015580)
L_015580:
  0012: a2 00                                      RETURN         ; halt / return
L_015582:
  0014: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0026: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 66)
  004C: 5b 00 14 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_0155CE (else fallthrough; alternate target L_0155CC)
L_0155CC:
  005E: a2 00                                      RETURN         ; halt / return
L_0155CE:
  0060: e3 00 76 00 00 00 2a 00 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 03 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < GetProperty(l[0], 67)) goto L_015644 (else fallthrough; alternate target L_0155F8)
L_0155F8:
  008A: af 00 38 00 00 00 01 67 06 00 00 02 fe 13 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1639(l[0], ARRAY_GET(l[2], l[1], 0))
  00C2: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00D0: 68 00 90 ff ff ff                          JMP            ; goto L_0155CE
