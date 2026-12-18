; G-NOME script resource #2146 (script ordinal 641)
; script-image virtual address (relative): 0x00031A14  size: 0x362 (866 bytes)
; file offset: 0x0004B0C9   chunk: 2   fileIndex: 0
; instructions: 31  tables: 0  covered: 866/866

  0000: 5b 00 9e 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 79))) goto L_031AB2 (else fallthrough; alternate target L_031A38)
L_031A38:
  0024: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 1)
  004A: 5b 00 54 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_031AB2 (else fallthrough; alternate target L_031A6E)
L_031A6E:
  005A: af 00 20 00 00 00 04 00 14 00 00 01 19 00 00 00 02 ff 13 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = COPY_RESOURCE(l[1])
  007A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4f 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 79, l[2])
L_031AB2:
  009E: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 02 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 2)
  00C4: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_031B14 (else fallthrough; alternate target L_031AE8)
L_031AE8:
  00D4: 75 00 ff 13 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[1]);
  00DC: af 00 24 00 00 00 01 32 01 00 00 02 39 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1849], l[1], 0)
L_031B14:
  0100: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 03 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 3)
  0126: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_031B76 (else fallthrough; alternate target L_031B4A)
L_031B4A:
  0136: 75 00 ff 13 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[1]);
  013E: af 00 24 00 00 00 01 32 01 00 00 02 39 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1849], l[1], 0)
L_031B76:
  0162: 5b 00 9e 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 50 00 00 00 0d 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 80))) goto L_031C14 (else fallthrough; alternate target L_031B9A)
L_031B9A:
  0186: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 04 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 4)
  01AC: 5b 00 54 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_031C14 (else fallthrough; alternate target L_031BD0)
L_031BD0:
  01BC: af 00 20 00 00 00 04 00 14 00 00 01 19 00 00 00 02 ff 13 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = COPY_RESOURCE(l[1])
  01DC: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 50 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 80, l[2])
L_031C14:
  0200: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 05 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 5)
  0226: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_031C76 (else fallthrough; alternate target L_031C4A)
L_031C4A:
  0236: 75 00 ff 13 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[1]);
  023E: af 00 24 00 00 00 01 32 01 00 00 02 39 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1849], l[1], 0)
L_031C76:
  0262: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 06 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 6)
  0288: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_031CD8 (else fallthrough; alternate target L_031CAC)
L_031CAC:
  0298: 75 00 ff 13 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[1]);
  02A0: af 00 24 00 00 00 01 32 01 00 00 02 39 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1849], l[1], 0)
L_031CD8:
  02C4: 5b 00 9e 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 51 00 00 00 0d 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 81))) goto L_031D76 (else fallthrough; alternate target L_031CFC)
L_031CFC:
  02E8: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 07 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 7)
  030E: 5b 00 54 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_031D76 (else fallthrough; alternate target L_031D32)
L_031D32:
  031E: af 00 20 00 00 00 04 00 14 00 00 01 19 00 00 00 02 ff 13 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = COPY_RESOURCE(l[1])
  033E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 51 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 81, l[2])
