; G-NOME script resource #2558 (script ordinal 874)
; script-image virtual address (relative): 0x0004BCA2  size: 0xE6 (230 bytes)
; file offset: 0x00065357   chunk: 3   fileIndex: 0
; instructions: 10  tables: 1  covered: 230/230
; embedded 0xdc table: 4 x 12 bytes at 0x0004BD24..0x0004BD54 (owner L_04BCC6)

  0000: af 00 12 00 00 00 04 3f 07 00 00 02 3e 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1855] = g[1854]
  0012: af 00 12 00 00 00 04 3e 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1854] = l[0]
  0024: db 00 16 00 00 00 5e 00 00 00 8e 00 00 00 04 00 02 3e 07 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x4bd24; default -> L_04BD54
L_04BCDC:
  003A: af 00 12 00 00 00 04 0c 07 00 00 01 bb 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1804] = 1979
  004C: 68 00 66 00 00 00                          JMP            ; goto L_04BD54
L_04BCF4:
  0052: af 00 12 00 00 00 04 0c 07 00 00 01 ba 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1804] = 1978
  0064: 68 00 4e 00 00 00                          JMP            ; goto L_04BD54
L_04BD0C:
  006A: af 00 12 00 00 00 04 0c 07 00 00 01 bc 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1804] = 1980
  007C: 68 00 36 00 00 00                          JMP            ; goto L_04BD54
; --- embedded switch table: 4 records x 12 bytes ---
  0082: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_04BD3A, flag=0, pad=0
  008E: dc 00 01 00 00 00 2e 00 00 00 00 00  .dc_table value=1 (1), target=L_04BD5E, flag=0, pad=0
  009A: dc 00 02 00 00 00 46 00 00 00 00 00  .dc_table value=2 (2), target=L_04BD82, flag=0, pad=0
  00A6: dc 00 03 00 00 00 46 00 00 00 00 00  .dc_table value=3 (3), target=L_04BD8E, flag=0, pad=0
L_04BD54:
  00B2: af 00 34 00 00 00 01 e6 01 00 00 01 f0 09 00 00 01 f1 09 00 00 01 f3 09 00 00 02 3e 07 00 00 01 02 00 00 00 12 02 41 07 00 00 0d 01 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: MapActionKeys(2544, 2545, 2547, g[1854] + 2, g[1857])
