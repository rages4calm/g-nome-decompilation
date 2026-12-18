; G-NOME script resource #9168 (script ordinal 2146)
; script-image virtual address (relative): 0x000E561A  size: 0x90 (144 bytes)
; file offset: 0x000FECCF   chunk: 9   fileIndex: 0
; instructions: 8  tables: 0  covered: 144/144

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: 5b 00 7e 00 00 00 16 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[1]) goto L_0E56AA (else fallthrough; alternate target L_0E5642)
L_0E5642:
  0028: e3 00 68 00 00 00 16 00 00 00 02 00 14 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 5) goto L_0E56AA (else fallthrough; alternate target L_0E5658)
L_0E5658:
  003E: 5b 00 3e 00 00 00 1c 00 00 00 02 fe 13 00 00 04 11 01 00 00 02 00 14 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[273] + (l[2])*4)) goto L_0E5696 (else fallthrough; alternate target L_0E5674)
L_0E5674:
  005A: af 00 20 00 00 00 01 7e 20 00 00 01 0a 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(10, 2)
  007A: a2 00                                      RETURN         ; halt / return
L_0E5696:
  007C: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  008A: 68 00 9e ff ff ff                          JMP            ; goto L_0E5642
