; G-NOME script resource #8857 (script ordinal 1953)
; script-image virtual address (relative): 0x000CE30C  size: 0xCC (204 bytes)
; file offset: 0x000E79C1   chunk: 8   fileIndex: 0
; instructions: 8  tables: 0  covered: 204/204

  0000: 5b 00 62 00 00 00 28 00 00 00 02 ff 13 00 00 02 02 00 00 00 17 27 0f 00 00 00 02 fe 13 00 00 02 c9 02 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] == g[2] && l[0] == g[713]) goto L_0CE36E (else fallthrough; alternate target L_0CE334)
L_0CE334:
  0028: c4 00 13 00 00 00 9a 22 00 00 20 4e 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=19, a1=8858, a2=20000, arg4=0);
  003A: af 00 12 00 00 00 04 d8 03 00 00 01 9b 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 8859
  004C: af 00 16 00 00 00 01 9d 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8861()
L_0CE36E:
  0062: 5b 00 6a 00 00 00 28 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 27 0f 00 00 00 02 fe 13 00 00 02 c9 02 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] == g[1] && l[0] == g[713]) goto L_0CE3D8 (else fallthrough; alternate target L_0CE396)
L_0CE396:
  008A: af 00 12 00 00 00 04 d8 03 00 00 01 9b 22 00 00 08 00
        ; EVAL_EXPR  ; eval: g[984] = 8859
  009C: af 00 16 00 00 00 01 9d 22 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8861()
  00B2: af 00 1a 00 00 00 01 87 06 00 00 02 ff 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(l[1])
