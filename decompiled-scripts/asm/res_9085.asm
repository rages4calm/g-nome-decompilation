; G-NOME script resource #9085 (script ordinal 2093)
; script-image virtual address (relative): 0x000DDE38  size: 0xB6 (182 bytes)
; file offset: 0x000F74ED   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 182/182

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[1], 0)
  0026: 5b 00 90 00 00 00 5a 00 00 00 02 00 14 00 00 01 d6 00 00 00 17 26 0f 00 00 00 02 00 14 00 00 01 d6 00 00 00 17 1e 26 0f 00 00 00 02 00 14 00 00 01 dd 00 00 00 17 1e 26 0f 00 00 00 02 00 14 00 00 01 e0 00 00 00 17 1e 26 0f 00 00 00 02 00 14 00 00 01 e8 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[2] == 214 || l[2] == 214 || l[2] == 221 || l[2] == 224 || l[2] == 232) goto L_0DDEEE (else fallthrough; alternate target L_0DDEB8)
L_0DDEB8:
  0080: af 00 24 00 00 00 01 54 01 00 00 01 72 23 00 00 01 02 00 00 00 01 e8 03 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9074, 2, 1000)
  00A4: af 00 12 00 00 00 04 dc 03 00 00 01 12 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[988] = 18
