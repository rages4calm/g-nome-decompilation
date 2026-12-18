; G-NOME script resource #5944 (script ordinal 1347)
; script-image virtual address (relative): 0x00078D4A  size: 0x96 (150 bytes)
; file offset: 0x000923FF   chunk: 4   fileIndex: 0
; instructions: 8  tables: 0  covered: 150/150

  0000: af 00 12 00 00 00 04 02 14 00 00 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 4
  0012: 5b 00 78 00 00 00 16 00 00 00 02 01 14 00 00 02 00 14 00 00 1a 00
        ; IF_EXPR  ; if !(l[3] >= l[2]) goto L_078DD4 (else fallthrough; alternate target L_078D72)
L_078D72:
  0028: af 00 12 00 00 00 04 02 14 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 3
  003A: 5b 00 50 00 00 00 16 00 00 00 02 00 14 00 00 02 ff 13 00 00 1a 00
        ; IF_EXPR  ; if !(l[2] >= l[1]) goto L_078DD4 (else fallthrough; alternate target L_078D9A)
L_078D9A:
  0050: af 00 12 00 00 00 04 02 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 2
  0062: 5b 00 28 00 00 00 16 00 00 00 02 ff 13 00 00 02 fe 13 00 00 1a 00
        ; IF_EXPR  ; if !(l[1] >= l[0]) goto L_078DD4 (else fallthrough; alternate target L_078DC2)
L_078DC2:
  0078: af 00 12 00 00 00 04 02 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 1
L_078DD4:
  008A: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
