; G-NOME script resource #558 (script ordinal 160)
; script-image virtual address (relative): 0x0000B7C4  size: 0x8E (142 bytes)
; file offset: 0x00024E79   chunk: 0   fileIndex: 0
; instructions: 7  tables: 1  covered: 142/142
; embedded 0xdc table: 3 x 12 bytes at 0x0000B82E..0x0000B852 (owner L_00B7C4)

  0000: db 00 16 00 00 00 6a 00 00 00 8e 00 00 00 03 00 02 ec 04 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0xb82e; default -> L_00B852
L_00B7DA:
  0016: af 00 16 00 00 00 01 31 02 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_561()
  002C: 68 00 62 00 00 00                          JMP            ; goto L_00B852
L_00B7F6:
  0032: af 00 16 00 00 00 01 2f 02 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_559()
  0048: 68 00 46 00 00 00                          JMP            ; goto L_00B852
L_00B812:
  004E: af 00 16 00 00 00 01 30 02 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_560()
  0064: 68 00 2a 00 00 00                          JMP            ; goto L_00B852
; --- embedded switch table: 3 records x 12 bytes ---
  006A: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_00B844, flag=0, pad=0
  0076: dc 00 01 00 00 00 32 00 00 00 00 00  .dc_table value=1 (1), target=L_00B86C, flag=0, pad=0
  0082: dc 00 02 00 00 00 4e 00 00 00 00 00  .dc_table value=2 (2), target=L_00B894, flag=0, pad=0
