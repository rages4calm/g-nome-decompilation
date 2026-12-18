; G-NOME script resource #1648 (script ordinal 263)
; script-image virtual address (relative): 0x00016750  size: 0x304 (772 bytes)
; file offset: 0x0002FE05   chunk: 0   fileIndex: 0
; instructions: 25  tables: 0  covered: 772/772

  0000: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 66)
  0026: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 03 14 00 00 02 00 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[5], l[2], 1)
  0050: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 03 14 00 00 02 00 14 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[5], l[2], 3)
  007A: af 00 12 00 00 00 04 05 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[0]
  008C: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 01 05 00 00 02 02 14 00 00 01 01 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(1281, l[4], 1)
  00B6: af 00 12 00 00 00 04 07 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 0
  00C8: af 00 12 00 00 00 04 08 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 0
  00DA: 5b 00 36 00 00 00 2a 00 00 00 01 52 00 00 00 02 03 14 00 00 02 00 14 00 00 01 02 00 00 00 0d 0b 00 00 00 03 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(ARRAY_GET(l[5], l[2], 2))) goto L_016860 (else fallthrough; alternate target L_016854)
L_016854:
  0104: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_016860:
  0110: 5b 00 8c 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[6] <= 0) goto L_0168EC (else fallthrough; alternate target L_016876)
L_016876:
  0126: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0168B6 (else fallthrough; alternate target L_01688C)
L_01688C:
  013C: af 00 2a 00 00 00 01 4e 01 00 00 01 4a 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(74, 0, 0, 0)
L_0168B6:
  0166: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 01 00 00 00 00 02 00 14 00 00 01 03 00 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], 0, l[2], 3)
  0190: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0168EC:
  019C: 5b 00 76 00 00 00 4c 00 00 00 02 ce 03 00 00 27 3a 00 00 00 01 3d 01 00 00 02 ce 03 00 00 02 fe 13 00 00 0d 0b 00 00 00 02 00 00 00 01 52 00 00 00 01 01 05 00 00 02 02 14 00 00 01 0d 00 00 00 0d 0b 00 00 00 03 00 00 00 18 1d 00
        ; IF_EXPR  ; if !(g[974] && ObjectDistance(g[974], l[0]) <= ARRAY_GET(1281, l[4], 13)) goto L_016962 (else fallthrough; alternate target L_016938)
L_016938:
  01E8: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8d 00 00 00 02 ce 03 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 141, g[974])
  020C: 68 00 2a 00 00 00                          JMP            ; goto L_016986
L_016962:
  0212: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8d 00 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 141, 0)
L_016986:
  0236: af 00 2a 00 00 00 04 09 14 00 00 01 52 00 00 00 01 01 05 00 00 02 02 14 00 00 01 07 00 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = ARRAY_GET(1281, l[4], 7)
  0260: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 09 14 00 00 02 00 14 00 00 01 05 00 00 00 0d 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[11], l[2], 5)
  028A: af 00 0e 00 00 00 04 04 14 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))--
  0298: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 04 14 00 00 02 00 14 00 00 01 03 00 00 00 0d 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[6], l[2], 3)
  02C2: 5b 00 36 00 00 00 16 00 00 00 02 05 14 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[7] == g[973]) goto L_016A48 (else fallthrough; alternate target L_016A28)
L_016A28:
  02D8: af 00 20 00 00 00 01 67 06 00 00 02 05 14 00 00 02 ff 13 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1639(l[7], l[1])
L_016A48:
  02F8: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
