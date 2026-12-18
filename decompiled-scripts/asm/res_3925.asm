; G-NOME script resource #3925 (script ordinal 1032)
; script-image virtual address (relative): 0x0005FA7C  size: 0x120 (288 bytes)
; file offset: 0x00079131   chunk: 3   fileIndex: 0
; instructions: 11  tables: 0  covered: 288/288

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 2b 01 00 00 01 02 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ListCreate(2)
  0020: 5b 00 38 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_05FAD4 (else fallthrough; alternate target L_05FAAE)
L_05FAAE:
  0032: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  004C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_05FAD4:
  0058: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 4f 0f 00 00 01 03 00 00 00 01 53 0f 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 0, 3919, 3, 3923))) goto L_05FB32 (else fallthrough; alternate target L_05FB0C)
L_05FB0C:
  0090: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_05FB32:
  00B6: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 01 51 0f 00 00 01 02 00 00 00 01 54 0f 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 1, 3921, 2, 3924))) goto L_05FB90 (else fallthrough; alternate target L_05FB6A)
L_05FB6A:
  00EE: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0108: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_05FB90:
  0114: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
