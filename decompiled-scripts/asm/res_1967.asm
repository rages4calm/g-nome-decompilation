; G-NOME script resource #1967 (script ordinal 464)
; script-image virtual address (relative): 0x0002349E  size: 0xD8 (216 bytes)
; file offset: 0x0003CB53   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 216/216

  0000: 5b 00 6c 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != 1) goto L_02350A (else fallthrough; alternate target L_0234B4)
L_0234B4:
  0016: 5b 00 32 00 00 00 16 00 00 00 02 ff 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 1) goto L_0234E6 (else fallthrough; alternate target L_0234CA)
L_0234CA:
  002C: af 00 16 00 00 00 01 b1 07 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1969()
  0042: 68 00 2a 00 00 00                          JMP            ; goto L_02350A
L_0234E6:
  0048: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 17 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 23, 0)
L_02350A:
  006C: 5b 00 6c 00 00 00 16 00 00 00 02 ff 13 00 00 01 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != 1) goto L_023576 (else fallthrough; alternate target L_023520)
L_023520:
  0082: 5b 00 32 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_023552 (else fallthrough; alternate target L_023536)
L_023536:
  0098: af 00 16 00 00 00 01 b0 07 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1968()
  00AE: 68 00 2a 00 00 00                          JMP            ; goto L_023576
L_023552:
  00B4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 17 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 23, 0)
