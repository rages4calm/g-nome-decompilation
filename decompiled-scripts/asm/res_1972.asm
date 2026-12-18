; G-NOME script resource #1972 (script ordinal 469)
; script-image virtual address (relative): 0x000236FE  size: 0x140 (320 bytes)
; file offset: 0x0003CDB3   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 320/320

  0000: 5b 00 3a 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 45 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 69)) goto L_023738 (else fallthrough; alternate target L_023722)
L_023722:
  0024: af 00 16 00 00 00 01 9b 07 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1947()
L_023738:
  003A: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 21 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 33)
  0060: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 22 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(g[973], 34)
  0086: 5b 00 4e 00 00 00 28 00 00 00 02 ff 13 00 00 01 00 00 00 00 1a 27 0f 00 00 00 02 ff 13 00 00 02 fe 13 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[1] >= 0 && l[1] < l[0]) goto L_0237D2 (else fallthrough; alternate target L_0237AC)
L_0237AC:
  00AE: af 00 20 00 00 00 01 0e 08 00 00 02 cd 03 00 00 02 fe 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(g[973], l[0])
  00CE: 68 00 4e 00 00 00                          JMP            ; goto L_02381A
L_0237D2:
  00D4: 5b 00 48 00 00 00 28 00 00 00 02 ff 13 00 00 02 fe 13 00 00 0f 1b 27 0f 00 00 00 02 ff 13 00 00 01 00 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[1] > -(l[0]) && l[1] < 0) goto L_02381A (else fallthrough; alternate target L_0237FA)
L_0237FA:
  00FC: af 00 20 00 00 00 01 0e 08 00 00 02 cd 03 00 00 02 fe 13 00 00 0f 0e 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(g[973], -(l[0]))
L_02381A:
  011C: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 25 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 37, 1)
