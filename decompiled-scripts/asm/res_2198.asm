; G-NOME script resource #2198 (script ordinal 690)
; script-image virtual address (relative): 0x0003486C  size: 0x42 (66 bytes)
; file offset: 0x0004DF21   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 66/66

  0000: 5b 00 36 00 00 00 24 00 00 00 01 1a 01 00 00 02 fe 13 00 00 0d 01 00 00 00 01 00 00 00 01 97 08 00 00 17 00
        ; IF_EXPR  ; if !(GetUpdateScript(l[0]) == 2199) goto L_0348A2 (else fallthrough; alternate target L_034890)
L_034890:
  0024: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0030: 68 00 12 00 00 00                          JMP            ; goto L_0348AE
L_0348A2:
  0036: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
