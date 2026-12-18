; G-NOME script resource #417 (script ordinal 126)
; script-image virtual address (relative): 0x00007506  size: 0x104 (260 bytes)
; file offset: 0x00020BBB   chunk: 0   fileIndex: 0
; instructions: 8  tables: 0  covered: 260/260

  0000: af 00 20 00 00 00 04 00 14 00 00 01 a0 01 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_416(l[0])
  0020: af 00 2a 00 00 00 04 01 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = getTaskField(l[0], l[2], 0)
  004A: af 00 2a 00 00 00 04 02 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = getTaskField(l[0], l[2], 1)
  0074: 5b 00 76 00 00 00 34 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 1b 27 09 00 00 00 02 01 14 00 00 1d 27 0f 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 1d 00 00
        ; IF_EXPR  ; if !(l[2] > -1 && l[3] && l[4] > 0) goto L_0075F0 (else fallthrough; alternate target L_0075AE)
L_0075AE:
  00A8: 5b 00 3c 00 00 00 22 00 00 00 02 ff 13 00 00 10 26 0f 00 00 00 02 01 14 00 00 01 e0 07 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[1]) || l[3] == 2016) goto L_0075EA (else fallthrough; alternate target L_0075D0)
L_0075D0:
  00CA: af 00 1a 00 00 00 02 01 14 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(l[3], l[0])
L_0075EA:
  00E4: 68 00 20 00 00 00                          JMP            ; goto L_00760A
L_0075F0:
  00EA: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
