; G-NOME script resource #2270 (script ordinal 734)
; script-image virtual address (relative): 0x0003ABDA  size: 0x18C (396 bytes)
; file offset: 0x0005428F   chunk: 2   fileIndex: 0
; instructions: 12  tables: 0  covered: 396/396

  0000: 5b 00 18 01 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 74 00 00 00 0d 03 00 00 00 02 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 116) == 0) goto L_03ACF2 (else fallthrough; alternate target L_03AC04)
L_03AC04:
  002A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 74 00 00 00 01 c8 32 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 116, 13000)
  004E: 5b 00 a0 00 00 00 22 00 00 00 02 ff 13 00 00 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[1] && l[0] == g[973]) goto L_03ACC8 (else fallthrough; alternate target L_03AC4A)
L_03AC4A:
  0070: 5b 00 54 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 75 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 117)) goto L_03AC9E (else fallthrough; alternate target L_03AC6E)
L_03AC6E:
  0094: af 00 2a 00 00 00 01 4e 01 00 00 01 ca 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(202, 1, 1, 1)
  00BE: 68 00 30 00 00 00                          JMP            ; goto L_03ACC8
L_03AC9E:
  00C4: af 00 2a 00 00 00 01 4e 01 00 00 01 ca 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(202, 1, 1, 1)
L_03ACC8:
  00EE: 5b 00 2a 00 00 00 10 00 00 00 02 e4 03 00 00 00
        ; IF_EXPR  ; if !(g[996]) goto L_03ACF2 (else fallthrough; alternate target L_03ACD8)
L_03ACD8:
  00FE: af 00 1a 00 00 00 02 e4 03 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[996], l[0])
L_03ACF2:
  0118: 5b 00 3c 00 00 00 1c 00 00 00 02 00 14 00 00 10 27 09 00 00 00 02 d6 03 00 00 1d 00
        ; IF_EXPR  ; if !(!(l[2]) && g[982]) goto L_03AD2E (else fallthrough; alternate target L_03AD0E)
L_03AD0E:
  0134: af 00 20 00 00 00 01 d8 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2264(l[0], l[1])
L_03AD2E:
  0154: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 142, GetProperty(l[0], 77))
