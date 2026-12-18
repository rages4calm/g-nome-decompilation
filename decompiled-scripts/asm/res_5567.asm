; G-NOME script resource #5567 (script ordinal 1293)
; script-image virtual address (relative): 0x00075EA4  size: 0x1DC (476 bytes)
; file offset: 0x0008F559   chunk: 4   fileIndex: 0
; instructions: 17  tables: 0  covered: 476/476

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 2b 01 00 00 01 04 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ListCreate(4)
  0020: 5b 00 38 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_075EFC (else fallthrough; alternate target L_075ED6)
L_075ED6:
  0032: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  004C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_075EFC:
  0058: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 b3 15 00 00 01 03 00 00 00 01 bb 15 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 0, 5555, 3, 5563))) goto L_075F5A (else fallthrough; alternate target L_075F34)
L_075F34:
  0090: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_075F5A:
  00B6: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 01 b5 15 00 00 01 03 00 00 00 01 bc 15 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 1, 5557, 3, 5564))) goto L_075FB8 (else fallthrough; alternate target L_075F92)
L_075F92:
  00EE: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0108: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_075FB8:
  0114: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 02 00 00 00 01 b7 15 00 00 01 03 00 00 00 01 bd 15 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 2, 5559, 3, 5565))) goto L_076016 (else fallthrough; alternate target L_075FF0)
L_075FF0:
  014C: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0166: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_076016:
  0172: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 01 b9 15 00 00 01 02 00 00 00 01 be 15 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 3, 5561, 2, 5566))) goto L_076074 (else fallthrough; alternate target L_07604E)
L_07604E:
  01AA: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  01C4: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_076074:
  01D0: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
