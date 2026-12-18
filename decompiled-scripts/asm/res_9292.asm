; G-NOME script resource #9292 (script ordinal 2236)
; script-image virtual address (relative): 0x000EEB06  size: 0xDC (220 bytes)
; file offset: 0x001081BB   chunk: 9   fileIndex: 0
; instructions: 8  tables: 0  covered: 220/220

  0000: af 00 26 00 00 00 04 00 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 8d 01 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ObjectDistance(l[0], g[397])
  0026: 5b 00 3c 00 00 00 16 00 00 00 02 00 14 00 00 02 c5 09 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < g[2501]) goto L_0EEB68 (else fallthrough; alternate target L_0EEB42)
L_0EEB42:
  003C: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 bb 06 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1723)
  005C: 68 00 60 00 00 00                          JMP            ; goto L_0EEBC2
L_0EEB68:
  0062: 5b 00 5a 00 00 00 16 00 00 00 02 4c 07 00 00 01 32 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1868] == 50) goto L_0EEBC2 (else fallthrough; alternate target L_0EEB7E)
L_0EEB7E:
  0078: af 00 24 00 00 00 01 54 01 00 00 02 c4 09 00 00 01 04 00 00 00 01 e8 03 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(g[2500], 4, 1000)
  009C: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 bb 06 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1723)
L_0EEBC2:
  00BC: af 00 20 00 00 00 01 bb 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1723(l[0], l[1])
