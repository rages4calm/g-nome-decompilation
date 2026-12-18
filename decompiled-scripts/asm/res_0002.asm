; G-NOME script resource #2 (script ordinal 2)
; script-image virtual address (relative): 0x00000EC2  size: 0x138 (312 bytes)
; file offset: 0x0001A577   chunk: 0   fileIndex: 0
; instructions: 16  tables: 0  covered: 312/312

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_000ED4:
  0012: e3 00 1a 01 00 00 16 00 00 00 02 ff 13 00 00 01 14 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 20) goto L_000FEE (else fallthrough; alternate target L_000EEA)
L_000EEA:
  0028: 5b 00 46 00 00 00 1c 00 00 00 02 fe 13 00 00 04 35 00 00 00 02 ff 13 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[53] + (l[1])*4)) goto L_000F30 (else fallthrough; alternate target L_000F06)
L_000F06:
  0044: af 00 18 00 00 00 04 35 00 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[53] + l[1]*4) = 0
  005C: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0068: 68 00 b0 00 00 00                          JMP            ; goto L_000FDA
L_000F30:
  006E: 5b 00 58 00 00 00 2e 00 00 00 02 ff 13 00 00 01 0a 00 00 00 19 27 15 00 00 00 02 fe 13 00 00 04 b7 00 00 00 02 ff 13 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] < 10 && l[0] == *(uint32_t*)(&g[183] + (l[1])*4)) goto L_000F88 (else fallthrough; alternate target L_000F5E)
L_000F5E:
  009C: af 00 18 00 00 00 04 b7 00 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[183] + l[1]*4) = 0
  00B4: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  00C0: 68 00 58 00 00 00                          JMP            ; goto L_000FDA
L_000F88:
  00C6: 5b 00 52 00 00 00 2e 00 00 00 02 ff 13 00 00 01 0a 00 00 00 19 27 15 00 00 00 02 fe 13 00 00 04 11 01 00 00 02 ff 13 00 00 03 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] < 10 && l[0] == *(uint32_t*)(&g[273] + (l[1])*4)) goto L_000FDA (else fallthrough; alternate target L_000FB6)
L_000FB6:
  00F4: af 00 18 00 00 00 04 11 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[273] + l[1]*4) = 0
  010C: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_000FDA:
  0118: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0126: 68 00 ec fe ff ff                          JMP            ; goto L_000ED4
L_000FEE:
  012C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
