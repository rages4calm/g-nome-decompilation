; G-NOME script resource #2275 (script ordinal 739)
; script-image virtual address (relative): 0x0003B25C  size: 0x144 (324 bytes)
; file offset: 0x00054911   chunk: 2   fileIndex: 0
; instructions: 14  tables: 0  covered: 324/324

  0000: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0012: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0024: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  0036: 5b 00 22 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_03B2B4 (else fallthrough; alternate target L_03B2A2)
L_03B2A2:
  0046: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_03B2B4:
  0058: e3 00 ec 00 00 00 16 00 00 00 02 04 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[6] < 150) goto L_03B3A0 (else fallthrough; alternate target L_03B2CA)
L_03B2CA:
  006E: af 00 26 00 00 00 04 05 14 00 00 01 2e 01 00 00 02 18 07 00 00 02 04 14 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = ListGetElem(g[1816], l[6])
  0094: 5b 00 9c 00 00 00 22 00 00 00 02 05 14 00 00 27 0f 00 00 00 02 05 14 00 00 02 fe 13 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[7] && l[7] != l[0]) goto L_03B38C (else fallthrough; alternate target L_03B312)
L_03B312:
  00B6: af 00 26 00 00 00 04 06 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 05 14 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = ObjectDistance(l[0], l[7])
  00DC: 5b 00 54 00 00 00 16 00 00 00 02 06 14 00 00 02 01 14 00 00 19 00
        ; IF_EXPR  ; if !(l[8] < l[3]) goto L_03B38C (else fallthrough; alternate target L_03B34E)
L_03B34E:
  00F2: 5b 00 3e 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03B38C (else fallthrough; alternate target L_03B35E)
L_03B35E:
  0102: af 00 2e 00 00 00 01 fc 08 00 00 02 05 14 00 00 02 ff 13 00 00 02 ff 13 00 00 02 02 14 00 00 02 03 14 00 00 0e 09 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2300(l[7], l[1], l[1], l[4], l[5])
L_03B38C:
  0130: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  013E: 68 00 1a ff ff ff                          JMP            ; goto L_03B2B4
