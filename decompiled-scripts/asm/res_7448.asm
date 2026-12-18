; G-NOME script resource #7448 (script ordinal 1576)
; script-image virtual address (relative): 0x000A042C  size: 0x148 (328 bytes)
; file offset: 0x000B9AE1   chunk: 6   fileIndex: 0
; instructions: 17  tables: 0  covered: 328/328

  0000: 5b 00 32 01 00 00 22 00 00 00 02 83 08 00 00 01 00 00 00 00 19 26 09 00 00 00 02 fe 13 00 00 1e 00 00
        ; IF_EXPR  ; if !(g[2179] < 0 || l[0]) goto L_0A055E (else fallthrough; alternate target L_0A044E)
L_0A044E:
  0022: 5b 00 8a 00 00 00 10 00 00 00 02 85 08 00 00 00
        ; IF_EXPR  ; if !(g[2181]) goto L_0A04D8 (else fallthrough; alternate target L_0A045E)
L_0A045E:
  0032: 5b 00 38 00 00 00 10 00 00 00 02 b6 08 00 00 00
        ; IF_EXPR  ; if !(g[2230]) goto L_0A0496 (else fallthrough; alternate target L_0A046E)
L_0A046E:
  0042: af 00 16 00 00 00 01 fb 01 00 00 0d 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPClose()
  0058: af 00 12 00 00 00 04 b6 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2230] = 0
L_0A0496:
  006A: af 00 16 00 00 00 01 ff 01 00 00 0d 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDeInit()
  0080: af 00 1a 00 00 00 01 5a 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetBackProcess(0)
  009A: af 00 12 00 00 00 04 85 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2181] = 0
L_0A04D8:
  00AC: 75 00 33 1d 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7475);
  00B4: af 00 12 00 00 00 04 82 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2178] = 0
  00C6: af 00 12 00 00 00 04 7d 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2173] = 0
  00D8: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_0A0530 (else fallthrough; alternate target L_0A051A)
L_0A051A:
  00EE: af 00 16 00 00 00 02 08 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0A0530:
  0104: af 00 12 00 00 00 04 08 08 00 00 01 1a 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7450
  0116: af 00 16 00 00 00 01 19 1d 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7449()
  012C: 68 00 1c 00 00 00                          JMP            ; goto L_0A0574
L_0A055E:
  0132: af 00 16 00 00 00 01 b1 1d 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7601()
