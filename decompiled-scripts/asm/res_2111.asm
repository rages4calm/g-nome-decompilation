; G-NOME script resource #2111 (script ordinal 606)
; script-image virtual address (relative): 0x0002F756  size: 0xD0 (208 bytes)
; file offset: 0x00048E0B   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 208/208

  0000: 5b 00 58 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02F7AE (else fallthrough; alternate target L_02F766)
L_02F766:
  0010: af 00 24 00 00 00 01 74 01 00 00 02 00 14 00 00 01 84 00 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[2], 132, 1)
  0034: af 00 24 00 00 00 01 74 01 00 00 02 00 14 00 00 01 00 00 00 00 01 e6 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[2], 0, 230)
L_02F7AE:
  0058: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_02F7C0:
  006A: e3 00 66 00 00 00 16 00 00 00 02 01 14 00 00 02 ff 13 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[1]) goto L_02F826 (else fallthrough; alternate target L_02F7D6)
L_02F7D6:
  0080: 5b 00 3c 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 14 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[0] + (l[3])*4)) goto L_02F812 (else fallthrough; alternate target L_02F7EC)
L_02F7EC:
  0096: af 00 26 00 00 00 01 44 08 00 00 02 fe 13 00 00 02 01 14 00 00 03 02 00 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2116(*(uint32_t*)(l[0] + (l[3])*4), l[2])
L_02F812:
  00BC: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00CA: 68 00 a0 ff ff ff                          JMP            ; goto L_02F7C0
