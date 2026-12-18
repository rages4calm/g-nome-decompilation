; G-NOME script resource #366 (script ordinal 77)
; script-image virtual address (relative): 0x00003EDC  size: 0xB4 (180 bytes)
; file offset: 0x0001D591   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 180/180

  0000: af 00 14 00 00 00 04 c3 04 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[1219] = -1
  0014: 5b 00 2c 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_003F1C (else fallthrough; alternate target L_003F00)
L_003F00:
  0024: af 00 1a 00 00 00 01 78 01 00 00 02 c3 04 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_376(g[1219])
  003E: a2 00                                      RETURN         ; halt / return
L_003F1C:
  0040: af 00 2a 00 00 00 01 4e 01 00 00 01 d0 00 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(208, 1, 0, 0)
  006A: 5b 00 30 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_003F76 (else fallthrough; alternate target L_003F56)
L_003F56:
  007A: af 00 1a 00 00 00 01 5d 01 00 00 01 01 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_349(1)
  0094: 68 00 20 00 00 00                          JMP            ; goto L_003F90
L_003F76:
  009A: af 00 1a 00 00 00 01 5d 01 00 00 01 00 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_349(0)
