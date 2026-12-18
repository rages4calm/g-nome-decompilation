; G-NOME script resource #4436 (script ordinal 1133)
; script-image virtual address (relative): 0x00063BBC  size: 0x53C (1340 bytes)
; file offset: 0x0007D271   chunk: 4   fileIndex: 0
; instructions: 45  tables: 0  covered: 1340/1340

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 2b 01 00 00 01 0c 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ListCreate(12)
  0020: 5b 00 38 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_063C14 (else fallthrough; alternate target L_063BEE)
L_063BEE:
  0032: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  004C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_063C14:
  0058: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 30 11 00 00 01 03 00 00 00 01 48 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 0, 4400, 3, 4424))) goto L_063C72 (else fallthrough; alternate target L_063C4C)
L_063C4C:
  0090: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_063C72:
  00B6: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 01 32 11 00 00 01 03 00 00 00 01 49 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 1, 4402, 3, 4425))) goto L_063CD0 (else fallthrough; alternate target L_063CAA)
L_063CAA:
  00EE: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0108: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_063CD0:
  0114: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 02 00 00 00 01 34 11 00 00 01 03 00 00 00 01 4a 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 2, 4404, 3, 4426))) goto L_063D2E (else fallthrough; alternate target L_063D08)
L_063D08:
  014C: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0166: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_063D2E:
  0172: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 01 36 11 00 00 01 03 00 00 00 01 4b 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 3, 4406, 3, 4427))) goto L_063D8C (else fallthrough; alternate target L_063D66)
L_063D66:
  01AA: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  01C4: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_063D8C:
  01D0: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 01 38 11 00 00 01 02 00 00 00 01 4c 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 4, 4408, 2, 4428))) goto L_063DEA (else fallthrough; alternate target L_063DC4)
L_063DC4:
  0208: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0222: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_063DEA:
  022E: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 01 3a 11 00 00 01 02 00 00 00 01 4d 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 5, 4410, 2, 4429))) goto L_063E48 (else fallthrough; alternate target L_063E22)
L_063E22:
  0266: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0280: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_063E48:
  028C: 5b 00 64 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 06 00 00 00 01 3c 11 00 00 01 0b 00 00 00 01 4e 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 6, 4412, 11, 4430))) goto L_063EAC (else fallthrough; alternate target L_063E80)
L_063E80:
  02C4: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  02DE: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  02EA: 68 00 38 00 00 00                          JMP            ; goto L_063EDE
L_063EAC:
  02F0: af 00 32 00 00 00 01 c0 01 00 00 01 2e 01 00 00 02 ff 13 00 00 01 06 00 00 00 0d 02 00 00 00 02 00 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetHotSpotHeight(ListGetElem(l[1], 6), 1)
L_063EDE:
  0322: 5b 00 64 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 07 00 00 00 01 3e 11 00 00 01 0b 00 00 00 01 4f 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 7, 4414, 11, 4431))) goto L_063F42 (else fallthrough; alternate target L_063F16)
L_063F16:
  035A: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0374: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  0380: 68 00 38 00 00 00                          JMP            ; goto L_063F74
L_063F42:
  0386: af 00 32 00 00 00 01 c0 01 00 00 01 2e 01 00 00 02 ff 13 00 00 01 07 00 00 00 0d 02 00 00 00 02 00 00 00 01 fe 00 00 00 0d 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetHotSpotHeight(ListGetElem(l[1], 7), 254)
L_063F74:
  03B8: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 08 00 00 00 01 40 11 00 00 01 04 00 00 00 01 50 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 8, 4416, 4, 4432))) goto L_063FD2 (else fallthrough; alternate target L_063FAC)
L_063FAC:
  03F0: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  040A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_063FD2:
  0416: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 09 00 00 00 01 42 11 00 00 01 04 00 00 00 01 51 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 9, 4418, 4, 4433))) goto L_064030 (else fallthrough; alternate target L_06400A)
L_06400A:
  044E: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0468: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_064030:
  0474: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 0a 00 00 00 01 44 11 00 00 01 04 00 00 00 01 52 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 10, 4420, 4, 4434))) goto L_06408E (else fallthrough; alternate target L_064068)
L_064068:
  04AC: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  04C6: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_06408E:
  04D2: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 0b 00 00 00 01 46 11 00 00 01 04 00 00 00 01 53 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 11, 4422, 4, 4435))) goto L_0640EC (else fallthrough; alternate target L_0640C6)
L_0640C6:
  050A: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  0524: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0640EC:
  0530: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
