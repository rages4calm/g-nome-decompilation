; G-NOME script resource #419 (script ordinal 128)
; script-image virtual address (relative): 0x000076AE  size: 0x31E (798 bytes)
; file offset: 0x00020D63   chunk: 0   fileIndex: 0
; instructions: 27  tables: 0  covered: 798/798

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 13 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 19)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 7c 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 124)
  004C: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 77)
  0072: 5b 00 46 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 0) goto L_007766 (else fallthrough; alternate target L_007736)
L_007736:
  0088: af 00 2a 00 00 00 01 77 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 02 00 00 00 02 ff 13 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetAxis(l[0], 0, 2, l[1])
  00B2: 68 00 62 01 00 00                          JMP            ; goto L_0078C2
L_007766:
  00B8: 5b 00 32 01 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[3] <= 0) goto L_007898 (else fallthrough; alternate target L_00777C)
L_00777C:
  00CE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, 0)
  00F2: 5b 00 7a 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < 0) goto L_00781A (else fallthrough; alternate target L_0077B6)
L_0077B6:
  0108: 5b 00 4a 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 18 00 00 00 18 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) <= 24) goto L_007800 (else fallthrough; alternate target L_0077E0)
L_0077E0:
  0132: af 00 1a 00 00 00 01 2f 09 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2351(l[0])
  014C: 68 00 20 00 00 00                          JMP            ; goto L_00781A
L_007800:
  0152: af 00 1a 00 00 00 01 23 09 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2339(l[0])
L_00781A:
  016C: af 00 2c 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 12 00 00 00 0d 06 00 00 00 02 00 00 00 01 0a 00 00 00 14 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 18) * 10
  0198: 5b 00 28 00 00 00 16 00 00 00 02 03 14 00 00 01 70 17 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > 6000) goto L_00786E (else fallthrough; alternate target L_00785C)
L_00785C:
  01AE: af 00 12 00 00 00 04 03 14 00 00 01 70 17 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 6000
L_00786E:
  01C0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 7c 00 00 00 02 03 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 124, l[5])
  01E4: 68 00 30 00 00 00                          JMP            ; goto L_0078C2
L_007898:
  01EA: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 7c 00 00 00 02 01 14 00 00 02 ff 13 00 00 13 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 124, l[3] - l[1])
L_0078C2:
  0214: 5b 00 a4 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= 0) goto L_007966 (else fallthrough; alternate target L_0078D8)
L_0078D8:
  022A: 5b 00 50 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < 0) goto L_007928 (else fallthrough; alternate target L_0078EE)
L_0078EE:
  0240: af 00 20 00 00 00 01 a1 01 00 00 02 fe 13 00 00 01 00 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_417(l[0], 0)
  0260: af 00 1a 00 00 00 01 93 01 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_403(l[0])
L_007928:
  027A: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 13 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 12 00 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 19, GetProperty(l[0], 18))
  02B2: 68 00 30 00 00 00                          JMP            ; goto L_007990
L_007966:
  02B8: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 13 00 00 00 02 00 14 00 00 02 ff 13 00 00 13 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 19, l[2] - l[1])
L_007990:
  02E2: af 00 3c 00 00 00 01 18 08 00 00 02 fe 13 00 00 01 81 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 18 00 00 00 01 14 00 00 00 0d 06 00 00 00 04 00 00 00 0e 06 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2072(l[0], StepTwist(l[0], l[1], 24, 20))
