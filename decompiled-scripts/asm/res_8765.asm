; G-NOME script resource #8765 (script ordinal 1889)
; script-image virtual address (relative): 0x000C8136  size: 0xD4 (212 bytes)
; file offset: 0x000E17EB   chunk: 8   fileIndex: 0
; instructions: 6  tables: 0  covered: 212/212

  0000: 5b 00 b4 00 00 00 22 00 00 00 04 49 00 00 00 01 01 00 00 00 03 27 09 00 00 00 02 83 09 00 00 1d 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[73] + (1)*4) && g[2435]) goto L_0C81EA (else fallthrough; alternate target L_0C8158)
L_0C8158:
  0022: af 00 2c 00 00 00 04 00 14 00 00 01 3d 01 00 00 02 fe 13 00 00 04 49 00 00 00 01 01 00 00 00 03 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ObjectDistance(l[0], *(uint32_t*)(&g[73] + (1)*4))
  004E: 5b 00 66 00 00 00 22 00 00 00 02 00 14 00 00 01 c4 09 00 00 19 27 0a 00 00 00 02 82 09 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[2] < 2500 && !(g[2434])) goto L_0C81EA (else fallthrough; alternate target L_0C81A6)
L_0C81A6:
  0070: af 00 24 00 00 00 01 54 01 00 00 01 30 22 00 00 01 00 00 00 00 01 00 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8752, 0, 0)
  0094: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 bb 06 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1723)
L_0C81EA:
  00B4: af 00 20 00 00 00 01 bb 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1723(l[0], l[1])
