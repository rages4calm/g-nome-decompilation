; G-NOME script resource #329 (script ordinal 44)
; script-image virtual address (relative): 0x00002AA8  size: 0x154 (340 bytes)
; file offset: 0x0001C15D   chunk: 0   fileIndex: 0
; instructions: 12  tables: 0  covered: 340/340

  0000: 5b 00 54 01 00 00 10 00 00 00 02 cd 03 00 00 00
        ; IF_EXPR  ; if !(g[973]) goto L_002BFC (else fallthrough; alternate target L_002AB8)
L_002AB8:
  0010: 5b 00 34 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_002AEC (else fallthrough; alternate target L_002ACA)
L_002ACA:
  0022: af 00 20 00 00 00 01 4a 01 00 00 02 cd 03 00 00 01 01 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_330(g[973], 1)
  0042: a2 00                                      RETURN         ; halt / return
L_002AEC:
  0044: 5b 00 4a 00 00 00 48 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 dd 00 00 00 17 27 1d 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 2c 00 00 00 0d 01 00 00 00 02 00 00 00 10 1d 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) == 221 && !(GetProperty(g[973], 44))) goto L_002B36 (else fallthrough; alternate target L_002B34)
L_002B34:
  008C: a2 00                                      RETURN         ; halt / return
L_002B36:
  008E: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 77 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(g[973], 119)
  00B4: af 00 12 00 00 00 04 01 14 00 00 01 c8 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 200
  00C6: 5b 00 8e 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_002BFC (else fallthrough; alternate target L_002B7E)
L_002B7E:
  00D6: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 00 14 00 00 01 00 00 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(l[2], 0, 1)
  0100: 5b 00 54 00 00 00 1c 00 00 00 02 ff 13 00 00 27 0a 00 00 00 02 44 08 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[1] && !(g[2116])) goto L_002BFC (else fallthrough; alternate target L_002BC4)
L_002BC4:
  011C: af 00 38 00 00 00 01 d4 01 00 00 02 ff 13 00 00 01 10 27 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 04 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(l[1], 10000, 0, 1, 0, l[3], 0)
