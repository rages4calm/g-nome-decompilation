; G-NOME script resource #2152 (script ordinal 647)
; script-image virtual address (relative): 0x000323B8  size: 0x2C4 (708 bytes)
; file offset: 0x0004BA6D   chunk: 2   fileIndex: 0
; instructions: 26  tables: 0  covered: 708/708

  0000: 5b 00 9e 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 79))) goto L_032456 (else fallthrough; alternate target L_0323DC)
L_0323DC:
  0024: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 1)
  004A: 5b 00 54 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_032456 (else fallthrough; alternate target L_032412)
L_032412:
  005A: af 00 20 00 00 00 04 00 14 00 00 01 19 00 00 00 02 ff 13 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = COPY_RESOURCE(l[1])
  007A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4f 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 79, l[2])
L_032456:
  009E: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 05 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 5)
  00C4: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_0324B8 (else fallthrough; alternate target L_03248C)
L_03248C:
  00D4: 75 00 ff 13 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[1]);
  00DC: af 00 24 00 00 00 01 32 01 00 00 02 39 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1849], l[1], 0)
L_0324B8:
  0100: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 02 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 2)
  0126: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03251A (else fallthrough; alternate target L_0324EE)
L_0324EE:
  0136: 75 00 ff 13 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[1]);
  013E: af 00 24 00 00 00 01 32 01 00 00 02 39 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1849], l[1], 0)
L_03251A:
  0162: 5b 00 9e 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 51 00 00 00 0d 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 81))) goto L_0325B8 (else fallthrough; alternate target L_03253E)
L_03253E:
  0186: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 03 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 3)
  01AC: 5b 00 54 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_0325B8 (else fallthrough; alternate target L_032574)
L_032574:
  01BC: af 00 20 00 00 00 04 00 14 00 00 01 19 00 00 00 02 ff 13 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = COPY_RESOURCE(l[1])
  01DC: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 51 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 81, l[2])
L_0325B8:
  0200: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 06 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 6)
  0226: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03261A (else fallthrough; alternate target L_0325EE)
L_0325EE:
  0236: 75 00 ff 13 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[1]);
  023E: af 00 24 00 00 00 01 32 01 00 00 02 39 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1849], l[1], 0)
L_03261A:
  0262: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 04 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 4)
  0288: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03267C (else fallthrough; alternate target L_032650)
L_032650:
  0298: 75 00 ff 13 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(l[1]);
  02A0: af 00 24 00 00 00 01 32 01 00 00 02 39 07 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListAdd(g[1849], l[1], 0)
