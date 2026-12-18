; G-NOME script resource #2308 (script ordinal 772)
; script-image virtual address (relative): 0x0003FB30  size: 0x110 (272 bytes)
; file offset: 0x000591E5   chunk: 2   fileIndex: 0
; instructions: 10  tables: 0  covered: 272/272

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5e 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 94)
  0026: af 00 18 00 00 00 04 01 14 00 00 02 ff 13 00 00 01 0a 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[1] / 10
  003E: 5b 00 24 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_03FB92 (else fallthrough; alternate target L_03FB80)
L_03FB80:
  0050: af 00 12 00 00 00 04 01 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1
L_03FB92:
  0062: af 00 14 00 00 00 04 00 14 00 00 28 02 01 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] - l[3]
  0076: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 0) goto L_03FBCE (else fallthrough; alternate target L_03FBBC)
L_03FBBC:
  008C: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_03FBCE:
  009E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5e 00 00 00 02 00 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 94, l[2])
  00C2: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 61 00 00 00 0d 04 00 00 00 02 00 00 00 02 00 14 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 97) > l[2]) goto L_03FC40 (else fallthrough; alternate target L_03FC1C)
L_03FC1C:
  00EC: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 61 00 00 00 02 00 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 97, l[2])
