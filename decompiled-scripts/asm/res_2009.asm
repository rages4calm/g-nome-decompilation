; G-NOME script resource #2009 (script ordinal 504)
; script-image virtual address (relative): 0x00026706  size: 0xDE (222 bytes)
; file offset: 0x0003FDBB   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 222/222

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 108)
  0026: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6d 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 109)
  004C: 5b 00 48 00 00 00 28 00 00 00 02 03 14 00 00 01 48 26 00 00 0f 19 27 0f 00 00 00 02 02 14 00 00 01 2c 01 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[5] < -9800 && l[4] < 300) goto L_02679A (else fallthrough; alternate target L_02677A)
L_02677A:
  0074: af 00 1a 00 00 00 01 d7 07 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2007(l[0])
  008E: 68 00 26 00 00 00                          JMP            ; goto L_0267BA
L_02679A:
  0094: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 02 01 14 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], l[3])
L_0267BA:
  00B4: af 00 2a 00 00 00 01 f3 07 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 01 02 00 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2035(l[0], l[1], l[2], 2)
