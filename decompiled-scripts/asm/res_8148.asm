; G-NOME script resource #8148 (script ordinal 1731)
; script-image virtual address (relative): 0x000BAC86  size: 0xD6 (214 bytes)
; file offset: 0x000D433B   chunk: 7   fileIndex: 0
; instructions: 12  tables: 0  covered: 214/214

  0000: 75 00 03 20 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(8195);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_0BACBA (else fallthrough; alternate target L_0BACA4)
L_0BACA4:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0BACBA:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 d5 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 8149
  0046: af 00 12 00 00 00 04 77 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2423] = 1
  0058: af 00 12 00 00 00 04 68 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2408] = 0
  006A: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[0] >= 0) goto L_0BAD1E (else fallthrough; alternate target L_0BAD06)
L_0BAD06:
  0080: af 00 12 00 00 00 04 69 09 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2409] = l[0]
  0092: 68 00 2e 00 00 00                          JMP            ; goto L_0BAD46
L_0BAD1E:
  0098: 5b 00 28 00 00 00 16 00 00 00 02 69 09 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2409] < 0) goto L_0BAD46 (else fallthrough; alternate target L_0BAD34)
L_0BAD34:
  00AE: af 00 12 00 00 00 04 69 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2409] = 0
L_0BAD46:
  00C0: af 00 16 00 00 00 01 d6 1f 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8150()
