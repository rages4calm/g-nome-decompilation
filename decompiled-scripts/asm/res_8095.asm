; G-NOME script resource #8095 (script ordinal 1720)
; script-image virtual address (relative): 0x000B8F62  size: 0xD6 (214 bytes)
; file offset: 0x000D2617   chunk: 7   fileIndex: 0
; instructions: 12  tables: 0  covered: 214/214

  0000: 75 00 b2 1f 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(8114);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_0B8F96 (else fallthrough; alternate target L_0B8F80)
L_0B8F80:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0B8F96:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 a0 1f 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 8096
  0046: af 00 12 00 00 00 04 77 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2423] = 1
  0058: af 00 12 00 00 00 04 68 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2408] = 1
  006A: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[0] >= 0) goto L_0B8FFA (else fallthrough; alternate target L_0B8FE2)
L_0B8FE2:
  0080: af 00 12 00 00 00 04 69 09 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2409] = l[0]
  0092: 68 00 2e 00 00 00                          JMP            ; goto L_0B9022
L_0B8FFA:
  0098: 5b 00 28 00 00 00 16 00 00 00 02 69 09 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2409] < 0) goto L_0B9022 (else fallthrough; alternate target L_0B9010)
L_0B9010:
  00AE: af 00 12 00 00 00 04 69 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2409] = 0
L_0B9022:
  00C0: af 00 16 00 00 00 01 a1 1f 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8097()
