; G-NOME script resource #2100 (script ordinal 595)
; script-image virtual address (relative): 0x0002EE26  size: 0x116 (278 bytes)
; file offset: 0x000484DB   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 278/278

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_02EE38:
  0012: e3 00 04 01 00 00 16 00 00 00 02 01 14 00 00 02 00 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[2]) goto L_02EF3C (else fallthrough; alternate target L_02EE4E)
L_02EE4E:
  0028: af 00 18 00 00 00 04 02 14 00 00 02 ff 13 00 00 02 01 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(l[1] + (l[3])*4)
  0040: 5b 00 c2 00 00 00 34 00 00 00 02 02 14 00 00 27 22 00 00 00 01 17 01 00 00 02 02 14 00 00 01 2c 00 00 00 0d 05 00 00 00 02 00 00 00 02 fe 13 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[4] && GetProperty(l[4], 44) == l[0]) goto L_02EF28 (else fallthrough; alternate target L_02EE9A)
L_02EE9A:
  0074: 5b 00 4a 00 00 00 2a 00 00 00 01 17 01 00 00 02 02 14 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 dd 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[4], 0) == 221) goto L_02EEE4 (else fallthrough; alternate target L_02EEC4)
L_02EEC4:
  009E: af 00 1a 00 00 00 01 36 08 00 00 02 02 14 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2102(l[4])
  00B8: 68 00 4a 00 00 00                          JMP            ; goto L_02EF28
L_02EEE4:
  00BE: 5b 00 44 00 00 00 2a 00 00 00 01 17 01 00 00 02 02 14 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 ed 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[4], 0) == 237) goto L_02EF28 (else fallthrough; alternate target L_02EF0E)
L_02EF0E:
  00E8: af 00 1a 00 00 00 01 e7 08 00 00 02 02 14 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2279(l[4])
L_02EF28:
  0102: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0110: 68 00 02 ff ff ff                          JMP            ; goto L_02EE38
