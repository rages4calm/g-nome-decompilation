; G-NOME script resource #8354 (script ordinal 1806)
; script-image virtual address (relative): 0x000C23C4  size: 0x152 (338 bytes)
; file offset: 0x000DBA79   chunk: 7   fileIndex: 0
; instructions: 12  tables: 0  covered: 338/338

  0000: 5b 00 46 01 00 00 16 00 00 00 02 fe 13 00 00 02 07 08 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != g[2055]) goto L_0C250A (else fallthrough; alternate target L_0C23DA)
L_0C23DA:
  0016: 5b 00 4a 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_0C2424 (else fallthrough; alternate target L_0C23EC)
L_0C23EC:
  0028: af 00 38 00 00 00 01 d4 01 00 00 01 d4 20 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 04 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(8404, 10000, 0, 0, 2218, 2000, 1)
L_0C2424:
  0060: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(8611, g[2053], 0)
  008A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 06 08 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[1], g[2054], 0)
  00B4: af 00 16 00 00 00 01 a3 20 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8355()
  00CA: af 00 12 00 00 00 04 07 08 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2055] = l[0]
  00DC: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 00 14 00 00 02 07 08 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[2], g[2055], 1)
  0106: af 00 2e 00 00 00 01 ce 00 00 00 02 01 14 00 00 01 01 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[3], 1, 0, 1, 0)
  0134: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0140: 68 00 12 00 00 00                          JMP            ; goto L_0C2516
L_0C250A:
  0146: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
