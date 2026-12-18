; G-NOME script resource #5494 (script ordinal 1277)
; script-image virtual address (relative): 0x0007576E  size: 0x2BC (700 bytes)
; file offset: 0x0008EE23   chunk: 4   fileIndex: 0
; instructions: 25  tables: 0  covered: 700/700

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 2b 01 00 00 01 04 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ListCreate(4)
  0020: 5b 00 38 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_0757C6 (else fallthrough; alternate target L_0757A0)
L_0757A0:
  0032: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  004C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0757C6:
  0058: 5b 00 64 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 6a 15 00 00 01 09 00 00 00 01 72 15 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 0, 5482, 9, 5490))) goto L_07582A (else fallthrough; alternate target L_0757FE)
L_0757FE:
  0090: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  00B6: 68 00 38 00 00 00                          JMP            ; goto L_07585C
L_07582A:
  00BC: af 00 32 00 00 00 01 c0 01 00 00 01 2e 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 18 00 00 00 0d 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetHotSpotHeight(ListGetElem(l[1], 0), 24)
L_07585C:
  00EE: 5b 00 64 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 01 6c 15 00 00 01 09 00 00 00 01 73 15 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 1, 5484, 9, 5491))) goto L_0758C0 (else fallthrough; alternate target L_075894)
L_075894:
  0126: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0140: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  014C: 68 00 38 00 00 00                          JMP            ; goto L_0758F2
L_0758C0:
  0152: af 00 32 00 00 00 01 c0 01 00 00 01 2e 01 00 00 02 ff 13 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 01 30 00 00 00 0d 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetHotSpotHeight(ListGetElem(l[1], 1), 48)
L_0758F2:
  0184: 5b 00 64 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 02 00 00 00 01 6e 15 00 00 01 09 00 00 00 01 74 15 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 2, 5486, 9, 5492))) goto L_075956 (else fallthrough; alternate target L_07592A)
L_07592A:
  01BC: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  01D6: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  01E2: 68 00 38 00 00 00                          JMP            ; goto L_075988
L_075956:
  01E8: af 00 32 00 00 00 01 c0 01 00 00 01 2e 01 00 00 02 ff 13 00 00 01 02 00 00 00 0d 02 00 00 00 02 00 00 00 01 48 00 00 00 0d 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetHotSpotHeight(ListGetElem(l[1], 2), 72)
L_075988:
  021A: 5b 00 64 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 01 70 15 00 00 01 09 00 00 00 01 75 15 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 3, 5488, 9, 5493))) goto L_0759EC (else fallthrough; alternate target L_0759C0)
L_0759C0:
  0252: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  026C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  0278: 68 00 38 00 00 00                          JMP            ; goto L_075A1E
L_0759EC:
  027E: af 00 32 00 00 00 01 c0 01 00 00 01 2e 01 00 00 02 ff 13 00 00 01 03 00 00 00 0d 02 00 00 00 02 00 00 00 01 f0 00 00 00 0d 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetHotSpotHeight(ListGetElem(l[1], 3), 240)
L_075A1E:
  02B0: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
