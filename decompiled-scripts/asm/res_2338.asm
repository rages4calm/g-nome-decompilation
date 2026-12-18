; G-NOME script resource #2338 (script ordinal 799)
; script-image virtual address (relative): 0x00041CC8  size: 0x116 (278 bytes)
; file offset: 0x0005B37D   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 278/278

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0024: af 00 26 00 00 00 04 02 14 00 00 01 ac 01 00 00 02 fe 13 00 00 0d 05 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = getHighestPriority(l[0]) + 1
  004A: 5b 00 3c 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_041D4E (else fallthrough; alternate target L_041D22)
L_041D22:
  005A: af 00 26 00 00 00 04 00 14 00 00 01 1f 09 00 00 02 fe 13 00 00 04 01 14 00 00 0e 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = script_2335(l[0], &l[3])
  0080: 68 00 2c 00 00 00                          JMP            ; goto L_041D74
L_041D4E:
  0086: af 00 26 00 00 00 04 00 14 00 00 01 20 09 00 00 02 fe 13 00 00 04 01 14 00 00 0e 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = script_2336(l[0], &l[3])
L_041D74:
  00AC: 5b 00 5e 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_041DD2 (else fallthrough; alternate target L_041D84)
L_041D84:
  00BC: af 00 42 00 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 02 14 00 00 02 00 14 00 00 01 00 00 00 00 01 64 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 05 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(l[0], 2016, l[4], l[2], 0, 100, 0, 0, 0)
  00FE: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_041DD2:
  010A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
