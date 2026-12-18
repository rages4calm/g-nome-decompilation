; G-NOME script resource #416 (script ordinal 125)
; script-image virtual address (relative): 0x00007490  size: 0x76 (118 bytes)
; file offset: 0x00020B45   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 118/118

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 a6 01 00 00 02 fe 13 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = TaskSetHighestIndex(l[0])
  0020: 5b 00 36 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[1] > 0) goto L_0074E6 (else fallthrough; alternate target L_0074C6)
L_0074C6:
  0036: af 00 20 00 00 00 01 16 09 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2326(l[0], l[1])
L_0074E6:
  0056: a1 00 20 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; RETURN_EXPR  ; return expr: GetProperty(l[0], 60)
