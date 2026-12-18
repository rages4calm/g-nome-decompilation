; G-NOME script resource #8198 (script ordinal 1738)
; script-image virtual address (relative): 0x000BC436  size: 0xE2 (226 bytes)
; file offset: 0x000D5AEB   chunk: 7   fileIndex: 0
; instructions: 13  tables: 0  covered: 226/226

  0000: 75 00 22 20 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(8226);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_0BC46A (else fallthrough; alternate target L_0BC454)
L_0BC454:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0BC46A:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 07 20 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 8199
  0046: af 00 12 00 00 00 04 77 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2423] = 1
  0058: af 00 12 00 00 00 04 68 09 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2408] = 2
  006A: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[0] >= 0) goto L_0BC4CE (else fallthrough; alternate target L_0BC4B6)
L_0BC4B6:
  0080: af 00 12 00 00 00 04 69 09 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2409] = l[0]
  0092: 68 00 2e 00 00 00                          JMP            ; goto L_0BC4F6
L_0BC4CE:
  0098: 5b 00 28 00 00 00 16 00 00 00 02 69 09 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2409] < 0) goto L_0BC4F6 (else fallthrough; alternate target L_0BC4E4)
L_0BC4E4:
  00AE: af 00 12 00 00 00 04 69 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2409] = 0
L_0BC4F6:
  00C0: af 00 0c 00 00 00 02 6b 09 00 00 00        EVAL_EXPR      ; eval: g[2411]
  00CC: af 00 16 00 00 00 01 08 20 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8200()
