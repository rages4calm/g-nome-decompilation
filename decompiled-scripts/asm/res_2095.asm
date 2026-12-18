; G-NOME script resource #2095 (script ordinal 590)
; script-image virtual address (relative): 0x0002EA9C  size: 0x17C (380 bytes)
; file offset: 0x00048151   chunk: 1   fileIndex: 0
; instructions: 13  tables: 0  covered: 380/380

  0000: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 73 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 115, l[1])
  0024: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 36 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 54, 0)
  0048: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 71 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 113, 0)
  006C: 5b 00 64 00 00 00 3a 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 26 10 00 00 00 02 00 14 00 00 01 e8 03 00 00 0f 17 1e 26 0f 00 00 00 02 00 14 00 00 01 01 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[2] == -1 || l[2] == -1000 || l[2] == 1) goto L_02EB6C (else fallthrough; alternate target L_02EB42)
L_02EB42:
  00A6: af 00 24 00 00 00 01 31 08 00 00 02 fe 13 00 00 01 00 00 00 00 02 00 14 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(l[0], 0, l[2])
  00CA: 68 00 b2 00 00 00                          JMP            ; goto L_02EC18
L_02EB6C:
  00D0: 5b 00 4c 00 00 00 22 00 00 00 02 d6 03 00 00 10 27 0f 00 00 00 02 00 14 00 00 02 01 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(!(g[982]) && l[2] == g[1]) goto L_02EBB8 (else fallthrough; alternate target L_02EB8E)
L_02EB8E:
  00F2: af 00 24 00 00 00 01 31 08 00 00 02 fe 13 00 00 02 00 14 00 00 01 01 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(l[0], l[2], 1)
  0116: 68 00 66 00 00 00                          JMP            ; goto L_02EC18
L_02EBB8:
  011C: 5b 00 3c 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02EBF4 (else fallthrough; alternate target L_02EBC8)
L_02EBC8:
  012C: af 00 26 00 00 00 01 31 08 00 00 02 fe 13 00 00 02 00 14 00 00 01 01 00 00 00 0f 0e 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(l[0], l[2], -1)
  0152: 68 00 2a 00 00 00                          JMP            ; goto L_02EC18
L_02EBF4:
  0158: af 00 24 00 00 00 01 31 08 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(l[0], 0, 0)
