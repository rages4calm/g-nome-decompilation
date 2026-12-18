; G-NOME script resource #5700 (script ordinal 1312)
; script-image virtual address (relative): 0x00076FFE  size: 0x17E (382 bytes)
; file offset: 0x000906B3   chunk: 4   fileIndex: 0
; instructions: 14  tables: 0  covered: 382/382

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 2b 01 00 00 01 03 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ListCreate(3)
  0020: 5b 00 38 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_077056 (else fallthrough; alternate target L_077030)
L_077030:
  0032: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  004C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_077056:
  0058: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 3b 16 00 00 01 03 00 00 00 01 41 16 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 0, 5691, 3, 5697))) goto L_0770B4 (else fallthrough; alternate target L_07708E)
L_07708E:
  0090: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0770B4:
  00B6: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 01 3d 16 00 00 01 03 00 00 00 01 42 16 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 1, 5693, 3, 5698))) goto L_077112 (else fallthrough; alternate target L_0770EC)
L_0770EC:
  00EE: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0108: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_077112:
  0114: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 02 00 00 00 01 3f 16 00 00 01 02 00 00 00 01 43 16 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 2, 5695, 2, 5699))) goto L_077170 (else fallthrough; alternate target L_07714A)
L_07714A:
  014C: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0166: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_077170:
  0172: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
