; G-NOME script resource #8758 (script ordinal 1882)
; script-image virtual address (relative): 0x000C7A5A  size: 0xD0 (208 bytes)
; file offset: 0x000E110F   chunk: 8   fileIndex: 0
; instructions: 6  tables: 0  covered: 208/208

  0000: 5b 00 84 00 00 00 2e 00 00 00 02 fe 13 00 00 04 49 00 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[73] + (0)*4) && l[0] == g[973]) goto L_0C7ADE (else fallthrough; alternate target L_0C7A88)
L_0C7A88:
  002E: af 00 20 00 00 00 01 7e 20 00 00 01 00 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(0, 2)
  004E: 5b 00 36 00 00 00 16 00 00 00 02 b3 04 00 00 01 03 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[1203] != 3) goto L_0C7ADE (else fallthrough; alternate target L_0C7ABE)
L_0C7ABE:
  0064: af 00 20 00 00 00 01 3a 01 00 00 01 2b 22 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8747, 1)
L_0C7ADE:
  0084: 5b 00 4c 00 00 00 28 00 00 00 02 fe 13 00 00 02 75 01 00 00 17 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[373] && l[0] == g[973]) goto L_0C7B2A (else fallthrough; alternate target L_0C7B06)
L_0C7B06:
  00AC: af 00 24 00 00 00 01 37 22 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8759(1, 1, 1)
