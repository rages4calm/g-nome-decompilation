; G-NOME script resource #2098 (script ordinal 593)
; script-image virtual address (relative): 0x0002ED26  size: 0xCC (204 bytes)
; file offset: 0x000483DB   chunk: 1   fileIndex: 0
; instructions: 8  tables: 0  covered: 204/204

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_02ED38:
  0012: e3 00 ba 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_02EDF2 (else fallthrough; alternate target L_02ED4E)
L_02ED4E:
  0028: 5b 00 90 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 14 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[0] + (l[3])*4)) goto L_02EDDE (else fallthrough; alternate target L_02ED64)
L_02ED64:
  003E: af 00 2c 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 01 14 00 00 03 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(*(uint32_t*)(l[0] + (l[3])*4), 0)
  006A: 5b 00 4e 00 00 00 28 00 00 00 02 02 14 00 00 01 dd 00 00 00 17 26 0f 00 00 00 02 02 14 00 00 01 ed 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[4] == 221 || l[4] == 237) goto L_02EDDE (else fallthrough; alternate target L_02EDB8)
L_02EDB8:
  0092: af 00 26 00 00 00 01 33 08 00 00 02 fe 13 00 00 02 01 14 00 00 03 02 00 14 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2099(*(uint32_t*)(l[0] + (l[3])*4), l[2])
L_02EDDE:
  00B8: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00C6: 68 00 4c ff ff ff                          JMP            ; goto L_02ED38
