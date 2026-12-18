; G-NOME script resource #3745 (script ordinal 989)
; script-image virtual address (relative): 0x0005C70A  size: 0x1DC (476 bytes)
; file offset: 0x00075DBF   chunk: 3   fileIndex: 0
; instructions: 17  tables: 0  covered: 476/476

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 2b 01 00 00 01 04 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ListCreate(4)
  0020: 5b 00 38 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_05C762 (else fallthrough; alternate target L_05C73C)
L_05C73C:
  0032: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  004C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_05C762:
  0058: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 95 0e 00 00 01 10 00 00 00 01 9d 0e 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 0, 3733, 16, 3741))) goto L_05C7C0 (else fallthrough; alternate target L_05C79A)
L_05C79A:
  0090: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_05C7C0:
  00B6: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 01 97 0e 00 00 01 10 00 00 00 01 9e 0e 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 1, 3735, 16, 3742))) goto L_05C81E (else fallthrough; alternate target L_05C7F8)
L_05C7F8:
  00EE: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0108: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_05C81E:
  0114: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 02 00 00 00 01 99 0e 00 00 01 10 00 00 00 01 9f 0e 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 2, 3737, 16, 3743))) goto L_05C87C (else fallthrough; alternate target L_05C856)
L_05C856:
  014C: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0166: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_05C87C:
  0172: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 01 9b 0e 00 00 01 07 00 00 00 01 a0 0e 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 3, 3739, 7, 3744))) goto L_05C8DA (else fallthrough; alternate target L_05C8B4)
L_05C8B4:
  01AA: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  01C4: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_05C8DA:
  01D0: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
