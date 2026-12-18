; G-NOME script resource #2524 (script ordinal 857)
; script-image virtual address (relative): 0x00049B50  size: 0x12E (302 bytes)
; file offset: 0x00063205   chunk: 3   fileIndex: 0
; instructions: 15  tables: 1  covered: 302/302
; embedded 0xdc table: 4 x 12 bytes at 0x00049C4E..0x00049C7E (owner L_049B80)

  0000: af 00 18 00 00 00 04 01 14 00 00 01 b0 04 00 00 01 02 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1200 / 2
  0018: af 00 18 00 00 00 04 02 14 00 00 01 b0 04 00 00 01 02 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = 1200 / 2
  0030: db 00 16 00 00 00 ce 00 00 00 16 00 00 00 04 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x49c4e; default -> L_049B96
L_049B96:
  0046: af 00 14 00 00 00 02 fe 13 00 00 28 02 01 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[0]) = l[0] - l[3]
  005A: af 00 14 00 00 00 02 ff 13 00 00 28 02 02 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = l[1] - l[4]
  006E: 68 00 c0 00 00 00                          JMP            ; goto L_049C7E
L_049BC4:
  0074: af 00 14 00 00 00 02 fe 13 00 00 28 02 01 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[0]) = l[0] + l[3]
  0088: af 00 14 00 00 00 02 ff 13 00 00 28 02 02 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = l[1] - l[4]
  009C: 68 00 92 00 00 00                          JMP            ; goto L_049C7E
L_049BF2:
  00A2: af 00 14 00 00 00 02 fe 13 00 00 28 02 01 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[0]) = l[0] + l[3]
  00B6: af 00 14 00 00 00 02 ff 13 00 00 28 02 02 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = l[1] + l[4]
  00CA: 68 00 64 00 00 00                          JMP            ; goto L_049C7E
L_049C20:
  00D0: af 00 14 00 00 00 02 fe 13 00 00 28 02 01 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[0]) = l[0] - l[3]
  00E4: af 00 14 00 00 00 02 ff 13 00 00 28 02 02 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = l[1] + l[4]
  00F8: 68 00 36 00 00 00                          JMP            ; goto L_049C7E
; --- embedded switch table: 4 records x 12 bytes ---
  00FE: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_049C64, flag=0, pad=0
  010A: dc 00 d8 dc ff ff 44 00 00 00 00 00  .dc_table value=4294958296 (-9000), target=L_049C9E, flag=0, pad=0
  0116: dc 00 50 46 00 00 72 00 00 00 00 00  .dc_table value=18000 (18000), target=L_049CD8, flag=0, pad=0
  0122: dc 00 28 23 00 00 a0 00 00 00 00 00  .dc_table value=9000 (9000), target=L_049D12, flag=0, pad=0
