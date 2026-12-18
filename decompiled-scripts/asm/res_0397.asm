; G-NOME script resource #397 (script ordinal 107)
; script-image virtual address (relative): 0x00005B4C  size: 0xFE (254 bytes)
; file offset: 0x0001F201   chunk: 0   fileIndex: 0
; instructions: 8  tables: 0  covered: 254/254

  0000: 5b 00 86 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 2c 01 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 300) goto L_005BD2 (else fallthrough; alternate target L_005B76)
L_005B76:
  002A: 5b 00 30 00 00 00 16 00 00 00 02 00 14 00 00 01 47 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[2] >= 71) goto L_005BA6 (else fallthrough; alternate target L_005B8C)
L_005B8C:
  0040: af 00 14 00 00 00 04 01 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = -1
  0054: 68 00 2c 00 00 00                          JMP            ; goto L_005BCC
L_005BA6:
  005A: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], l[2])
L_005BCC:
  0080: 68 00 2c 00 00 00                          JMP            ; goto L_005BF8
L_005BD2:
  0086: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], l[2])
L_005BF8:
  00AC: af 00 52 00 00 00 01 86 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 04 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 04 00 00 00 0c 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_390(l[0], l[1], 0, 4, l[2], l[3], 0, 0, 0, 0, 0, 0)
