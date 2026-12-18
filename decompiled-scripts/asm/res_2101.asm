; G-NOME script resource #2101 (script ordinal 596)
; script-image virtual address (relative): 0x0002EF3C  size: 0x180 (384 bytes)
; file offset: 0x000485F1   chunk: 1   fileIndex: 0
; instructions: 15  tables: 0  covered: 384/384

  0000: 5b 00 20 00 00 00 1e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 38 07 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[0]) || !(g[1848])) goto L_02EF5C (else fallthrough; alternate target L_02EF5A)
L_02EF5A:
  001E: a2 00                                      RETURN         ; halt / return
L_02EF5C:
  0020: af 00 26 00 00 00 04 ff 13 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_HEADER_FIELD(g[1848], 0)
  0046: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0058: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_02EFA6:
  006A: e3 00 16 01 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_02F0BC (else fallthrough; alternate target L_02EFBC)
L_02EFBC:
  0080: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[3], 1)
  00AA: 5b 00 c2 00 00 00 34 00 00 00 02 00 14 00 00 27 22 00 00 00 01 17 01 00 00 02 00 14 00 00 01 2c 00 00 00 0d 04 00 00 00 02 00 00 00 02 fe 13 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[2] && GetProperty(l[2], 44) == l[0]) goto L_02F0A8 (else fallthrough; alternate target L_02F01A)
L_02F01A:
  00DE: 5b 00 4a 00 00 00 2a 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 dd 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[2], 0) == 221) goto L_02F064 (else fallthrough; alternate target L_02F044)
L_02F044:
  0108: af 00 1a 00 00 00 01 36 08 00 00 02 00 14 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2102(l[2])
  0122: 68 00 4a 00 00 00                          JMP            ; goto L_02F0A8
L_02F064:
  0128: 5b 00 44 00 00 00 2a 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 ed 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[2], 0) == 237) goto L_02F0A8 (else fallthrough; alternate target L_02F08E)
L_02F08E:
  0152: af 00 1a 00 00 00 01 e7 08 00 00 02 00 14 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2279(l[2])
L_02F0A8:
  016C: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  017A: 68 00 f0 fe ff ff                          JMP            ; goto L_02EFA6
