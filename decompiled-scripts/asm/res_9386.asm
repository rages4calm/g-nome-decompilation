; G-NOME script resource #9386 (script ordinal 2293)
; script-image virtual address (relative): 0x000F3DDE  size: 0x6C (108 bytes)
; file offset: 0x0010D493   chunk: 10   fileIndex: 0
; instructions: 3  tables: 0  covered: 108/108

  0000: 5b 00 4c 00 00 00 28 00 00 00 02 fe 13 00 00 02 87 01 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 85 01 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[391] || l[0] == g[389]) goto L_0F3E2A (else fallthrough; alternate target L_0F3E06)
L_0F3E06:
  0028: af 00 24 00 00 00 01 85 06 00 00 02 ff 13 00 00 01 1a 00 00 00 01 05 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1669(l[1], 26, 5)
L_0F3E2A:
  004C: af 00 20 00 00 00 01 6a 17 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5994(l[0], l[1])
