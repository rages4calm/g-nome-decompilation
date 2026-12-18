; G-NOME script resource #2006 (script ordinal 501)
; script-image virtual address (relative): 0x000261D2  size: 0x216 (534 bytes)
; file offset: 0x0003F887   chunk: 1   fileIndex: 0
; instructions: 17  tables: 0  covered: 534/534

  0000: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0012: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6c 00 00 00 01 3d 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 108, ObjectDistance(l[0], l[1]))
  004A: 5b 00 58 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_026274 (else fallthrough; alternate target L_02622C)
L_02622C:
  005A: af 00 42 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6b 00 00 00 01 08 01 00 00 02 fe 13 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 107, DotProduct(l[0], 0, l[1], 0))
  009C: 68 00 2a 00 00 00                          JMP            ; goto L_026298
L_026274:
  00A2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6b 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 107, 0)
L_026298:
  00C6: 5b 00 40 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_0262D8 (else fallthrough; alternate target L_0262A8)
L_0262A8:
  00D6: af 00 2a 00 00 00 04 03 14 00 00 01 dd 07 00 00 02 fe 13 00 00 02 ff 13 00 00 02 14 07 00 00 0e 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_2013(l[0], l[1], g[1812])
  0100: 68 00 7c 00 00 00                          JMP            ; goto L_02634E
L_0262D8:
  0106: af 00 1a 00 00 00 01 dc 07 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2012(l[0])
  0120: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6a 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 106, 0)
  0144: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 69 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6b 00 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 105, GetProperty(l[0], 107))
L_02634E:
  017C: 5b 00 6a 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_0263B8 (else fallthrough; alternate target L_02635E)
L_02635E:
  018C: af 00 54 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6d 00 00 00 01 08 01 00 00 02 ff 13 00 00 01 17 01 00 00 02 ff 13 00 00 01 0a 00 00 00 0d 06 00 00 00 02 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 109, DotProduct(l[1], GetProperty(l[1], 10), l[0], 0))
  01E0: 68 00 2a 00 00 00                          JMP            ; goto L_0263DC
L_0263B8:
  01E6: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6d 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 109, 0)
L_0263DC:
  020A: a1 00 0c 00 00 00 02 03 14 00 00 00        RETURN_EXPR    ; return expr: l[5]
