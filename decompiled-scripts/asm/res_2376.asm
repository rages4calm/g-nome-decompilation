; G-NOME script resource #2376 (script ordinal 831)
; script-image virtual address (relative): 0x00043E04  size: 0xEC (236 bytes)
; file offset: 0x0005D4B9   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 236/236

  0000: af 00 2e 00 00 00 01 ce 00 00 00 01 57 09 00 00 01 0c 00 00 00 01 00 00 00 00 02 2e 07 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2391, 12, 0, g[1838], 0)
  002E: af 00 2e 00 00 00 01 ce 00 00 00 01 59 09 00 00 01 0c 00 00 00 01 00 00 00 00 02 2f 07 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2393, 12, 0, g[1839], 0)
  005C: af 00 24 00 00 00 01 ce 00 00 00 01 57 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2391, 18, 0)
  0080: af 00 24 00 00 00 01 ce 00 00 00 01 59 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2393, 18, 0)
  00A4: 5b 00 32 00 00 00 16 00 00 00 02 30 07 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1840] == 1) goto L_043EDA (else fallthrough; alternate target L_043EBE)
L_043EBE:
  00BA: af 00 16 00 00 00 01 49 09 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2377()
  00D0: 68 00 1c 00 00 00                          JMP            ; goto L_043EF0
L_043EDA:
  00D6: af 00 16 00 00 00 01 4a 09 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2378()
