; G-NOME script resource #1657 (script ordinal 272)
; script-image virtual address (relative): 0x000176DA  size: 0x2F0 (752 bytes)
; file offset: 0x00030D8F   chunk: 0   fileIndex: 0
; instructions: 23  tables: 0  covered: 752/752

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0012: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0024: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0036: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 66)
  005C: af 00 20 00 00 00 04 06 14 00 00 01 7c 06 00 00 02 00 14 00 00 0e 09 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = script_1660(l[2])
  007C: af 00 14 00 00 00 04 07 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = -1
  0090: 5b 00 30 00 00 00 24 00 00 00 02 05 14 00 00 10 26 10 00 00 00 02 06 14 00 00 01 01 00 00 00 0f 17 1e 00 00
        ; IF_EXPR  ; if !(!(l[7]) || l[8] == -1) goto L_01779A (else fallthrough; alternate target L_01778E)
L_01778E:
  00B4: a1 00 0c 00 00 00 02 07 14 00 00 00        RETURN_EXPR    ; return expr: l[9]
L_01779A:
  00C0: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 0a 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 0a 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_017806 (else fallthrough; alternate target L_0177F0)
L_0177F0:
  0116: af 00 16 00 00 00 01 6d 06 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1645()
L_017806:
  012C: e3 00 4c 01 00 00 2a 00 00 00 02 02 14 00 00 01 44 00 00 00 02 05 14 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[4] < ARRAY_HEADER_FIELD(l[7], 0)) goto L_017952 (else fallthrough; alternate target L_017830)
L_017830:
  0156: 5b 00 0e 01 00 00 2e 00 00 00 01 52 00 00 00 02 05 14 00 00 02 02 14 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[7], l[4], 0) == l[1]) goto L_01793E (else fallthrough; alternate target L_01785E)
L_01785E:
  0184: af 00 2a 00 00 00 01 c1 00 00 00 02 05 14 00 00 02 00 14 00 00 02 02 14 00 00 01 00 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[7], l[2], l[4], 0)
  01AE: af 00 2a 00 00 00 01 c1 00 00 00 02 05 14 00 00 02 06 14 00 00 02 02 14 00 00 01 01 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[7], l[8], l[4], 1)
  01D8: af 00 2a 00 00 00 01 c1 00 00 00 02 05 14 00 00 02 01 14 00 00 02 02 14 00 00 01 03 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[7], l[3], l[4], 3)
  0202: af 00 2a 00 00 00 01 c1 00 00 00 02 05 14 00 00 01 01 00 00 00 02 02 14 00 00 01 02 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[7], 1, l[4], 2)
  022C: af 00 12 00 00 00 04 07 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = l[4]
  023E: af 00 26 00 00 00 04 02 14 00 00 01 44 00 00 00 02 05 14 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(l[7], 0)
L_01793E:
  0264: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  0272: 68 00 ba fe ff ff                          JMP            ; goto L_017806
L_017952:
  0278: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 0a 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 0a 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_0179BE (else fallthrough; alternate target L_0179A8)
L_0179A8:
  02CE: af 00 16 00 00 00 01 6c 06 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1644()
L_0179BE:
  02E4: a1 00 0c 00 00 00 02 07 14 00 00 00        RETURN_EXPR    ; return expr: l[9]
