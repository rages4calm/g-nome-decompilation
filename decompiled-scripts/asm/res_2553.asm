; G-NOME script resource #2553 (script ordinal 869)
; script-image virtual address (relative): 0x0004B304  size: 0x13A (314 bytes)
; file offset: 0x000649B9   chunk: 3   fileIndex: 0
; instructions: 13  tables: 1  covered: 314/314
; embedded 0xdc table: 5 x 12 bytes at 0x0004B402..0x0004B43E (owner L_04B32E)

  0000: 5b 00 2a 00 00 00 10 00 00 00 02 40 07 00 00 00
        ; IF_EXPR  ; if !(g[1856]) goto L_04B32E (else fallthrough; alternate target L_04B314)
L_04B314:
  0010: af 00 1a 00 00 00 01 22 00 00 00 02 40 07 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(g[1856])
L_04B32E:
  002A: db 00 16 00 00 00 d4 00 00 00 10 01 00 00 05 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 5 cases; table @0x4b402; default -> L_04B43E
L_04B344:
  0040: af 00 20 00 00 00 04 40 07 00 00 01 19 00 00 00 01 f5 09 00 00 0d 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1856] = COPY_RESOURCE(2549)
  0060: 68 00 da 00 00 00                          JMP            ; goto L_04B43E
L_04B36A:
  0066: af 00 20 00 00 00 04 40 07 00 00 01 19 00 00 00 01 f4 09 00 00 0d 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1856] = COPY_RESOURCE(2548)
  0086: 68 00 b4 00 00 00                          JMP            ; goto L_04B43E
L_04B390:
  008C: af 00 20 00 00 00 04 40 07 00 00 01 19 00 00 00 01 f6 09 00 00 0d 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1856] = COPY_RESOURCE(2550)
  00AC: 68 00 8e 00 00 00                          JMP            ; goto L_04B43E
L_04B3B6:
  00B2: af 00 20 00 00 00 04 40 07 00 00 01 19 00 00 00 01 f7 09 00 00 0d 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1856] = COPY_RESOURCE(2551)
  00D2: 68 00 68 00 00 00                          JMP            ; goto L_04B43E
L_04B3DC:
  00D8: af 00 20 00 00 00 04 40 07 00 00 01 19 00 00 00 01 f8 09 00 00 0d 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1856] = COPY_RESOURCE(2552)
  00F8: 68 00 42 00 00 00                          JMP            ; goto L_04B43E
; --- embedded switch table: 5 records x 12 bytes ---
  00FE: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_04B418, flag=0, pad=0
  010A: dc 00 01 00 00 00 3c 00 00 00 00 00  .dc_table value=1 (1), target=L_04B44A, flag=0, pad=0
  0116: dc 00 02 00 00 00 62 00 00 00 00 00  .dc_table value=2 (2), target=L_04B47C, flag=0, pad=0
  0122: dc 00 03 00 00 00 88 00 00 00 00 00  .dc_table value=3 (3), target=L_04B4AE, flag=0, pad=0
  012E: dc 00 04 00 00 00 ae 00 00 00 00 00  .dc_table value=4 (4), target=L_04B4E0, flag=0, pad=0
