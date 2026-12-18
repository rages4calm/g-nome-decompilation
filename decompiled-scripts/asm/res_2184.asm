; G-NOME script resource #2184 (script ordinal 676)
; script-image virtual address (relative): 0x00034064  size: 0xBE (190 bytes)
; file offset: 0x0004D719   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 190/190

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 1c 07 00 00 01 2c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(g[1820], 44)
  0026: af 00 1e 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 19 00 00 00 02 fe 13 00 00 14 12 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] + 25 * l[0]
  0044: 5b 00 2e 00 00 00 16 00 00 00 02 ff 13 00 00 01 c8 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 200) goto L_0340D6 (else fallthrough; alternate target L_0340BE)
L_0340BE:
  005A: af 00 12 00 00 00 04 ff 13 00 00 01 c8 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 200
  006C: 68 00 2e 00 00 00                          JMP            ; goto L_0340FE
L_0340D6:
  0072: 5b 00 28 00 00 00 16 00 00 00 02 ff 13 00 00 02 1e 07 00 00 1b 00
        ; IF_EXPR  ; if !(l[1] > g[1822]) goto L_0340FE (else fallthrough; alternate target L_0340EC)
L_0340EC:
  0088: af 00 12 00 00 00 04 ff 13 00 00 02 1e 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[1822]
L_0340FE:
  009A: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2c 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 44, l[1])
