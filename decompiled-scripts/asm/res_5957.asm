; G-NOME script resource #5957 (script ordinal 1360)
; script-image virtual address (relative): 0x0007ACE6  size: 0x17A (378 bytes)
; file offset: 0x0009439B   chunk: 5   fileIndex: 0
; instructions: 13  tables: 0  covered: 378/378

  0000: af 00 1a 00 00 00 01 46 17 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5958(g[973])
  001A: 5b 00 28 00 00 00 26 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 00 00 00 00 00 00 00 00 1d 10 00 00
        ; IF_EXPR  ; if !(!(g[982] && DPPlayerIsHost())) goto L_07AD28 (else fallthrough; alternate target L_07AD26)
L_07AD26:
  0040: a2 00                                      RETURN         ; halt / return
L_07AD28:
  0042: af 00 26 00 00 00 04 00 14 00 00 01 44 00 00 00 02 38 07 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_HEADER_FIELD(g[1848], 0)
  0068: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_07AD60:
  007A: e3 00 00 01 00 00 16 00 00 00 02 01 14 00 00 02 00 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[2]) goto L_07AE60 (else fallthrough; alternate target L_07AD76)
L_07AD76:
  0090: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], l[3], 1)
  00BA: 5b 00 ac 00 00 00 22 00 00 00 02 fe 13 00 00 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[0] != g[973]) goto L_07AE4C (else fallthrough; alternate target L_07ADC2)
L_07ADC2:
  00DC: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 0)
  0102: 5b 00 64 00 00 00 4a 00 00 00 02 ff 13 00 00 01 64 00 00 00 1a 27 0f 00 00 00 02 ff 13 00 00 01 e7 00 00 00 19 1d 26 0f 00 00 00 02 ff 13 00 00 01 ea 00 00 00 17 1e 26 0f 00 00 00 02 ff 13 00 00 01 e8 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[1] >= 100 && l[1] < 231 || l[1] == 234 || l[1] == 232) goto L_07AE4C (else fallthrough; alternate target L_07AE32)
L_07AE32:
  014C: af 00 1a 00 00 00 01 46 17 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5958(l[0])
L_07AE4C:
  0166: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0174: 68 00 06 ff ff ff                          JMP            ; goto L_07AD60
