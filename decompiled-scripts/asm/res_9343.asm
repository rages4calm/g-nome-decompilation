; G-NOME script resource #9343 (script ordinal 2253)
; script-image virtual address (relative): 0x000EF848  size: 0xD6 (214 bytes)
; file offset: 0x00108EFD   chunk: 9   fileIndex: 0
; instructions: 10  tables: 0  covered: 214/214

  0000: 5b 00 28 00 00 00 10 00 00 00 02 1b 08 00 00 00
        ; IF_EXPR  ; if !(g[2075]) goto L_0EF870 (else fallthrough; alternate target L_0EF858)
L_0EF858:
  0010: af 00 12 00 00 00 04 c9 09 00 00 01 7e 24 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2505] = 9342
  0022: 68 00 18 00 00 00                          JMP            ; goto L_0EF882
L_0EF870:
  0028: af 00 12 00 00 00 04 c9 09 00 00 01 7d 24 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2505] = 9341
L_0EF882:
  003A: af 00 12 00 00 00 04 b7 04 00 00 02 c9 09 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1207] = g[2505]
  004C: af 00 1a 00 00 00 01 fe 09 00 00 01 00 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(0)
  0066: af 00 1a 00 00 00 01 d1 09 00 00 01 03 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2513(3)
  0080: af 00 24 00 00 00 01 e1 09 00 00 01 21 00 00 00 01 8a 24 00 00 02 cb 09 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2529(33, 9354, g[2507])
  00A4: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  00B6: af 00 20 00 00 00 01 e0 09 00 00 02 00 14 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2528(l[2], l[1])
