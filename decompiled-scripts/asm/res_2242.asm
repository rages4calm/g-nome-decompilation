; G-NOME script resource #2242 (script ordinal 717)
; script-image virtual address (relative): 0x000396AA  size: 0xE0 (224 bytes)
; file offset: 0x00052D5F   chunk: 2   fileIndex: 0
; instructions: 12  tables: 0  covered: 224/224

  0000: 5b 00 92 00 00 00 36 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 64 00 00 00 0d 01 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(GetProperty(l[0], 100))) goto L_03973C (else fallthrough; alternate target L_0396E0)
L_0396E0:
  0036: 5b 00 30 00 00 00 10 00 00 00 02 24 07 00 00 00
        ; IF_EXPR  ; if !(g[1828]) goto L_039710 (else fallthrough; alternate target L_0396F0)
L_0396F0:
  0046: af 00 1a 00 00 00 01 c3 08 00 00 01 02 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2243(2)
  0060: 68 00 20 00 00 00                          JMP            ; goto L_03972A
L_039710:
  0066: af 00 1a 00 00 00 01 c3 08 00 00 01 01 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2243(1)
L_03972A:
  0080: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  008C: 68 00 54 00 00 00                          JMP            ; goto L_03978A
L_03973C:
  0092: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 02 22 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1826]) goto L_039764 (else fallthrough; alternate target L_039752)
L_039752:
  00A8: a1 00 0c 00 00 00 01 02 00 00 00 00        RETURN_EXPR    ; return expr: 2
  00B4: 68 00 2c 00 00 00                          JMP            ; goto L_03978A
L_039764:
  00BA: af 00 1a 00 00 00 01 e6 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2278(l[0])
  00D4: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
