; G-NOME script resource #1646 (script ordinal 261)
; script-image virtual address (relative): 0x00016586  size: 0xDA (218 bytes)
; file offset: 0x0002FC3B   chunk: 0   fileIndex: 0
; instructions: 12  tables: 1  covered: 218/218
; embedded 0xdc table: 4 x 12 bytes at 0x0001660E..0x0001663E (owner L_016598)

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: db 00 16 00 00 00 76 00 00 00 a6 00 00 00 04 00 02 fe 13 00 00 00
        ; SWITCH_EXPR  ; switch, 4 cases; table @0x1660e; default -> L_01663E
L_0165AE:
  0028: af 00 12 00 00 00 04 00 14 00 00 01 13 05 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1299
  003A: 68 00 7e 00 00 00                          JMP            ; goto L_01663E
L_0165C6:
  0040: af 00 12 00 00 00 04 00 14 00 00 01 17 05 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1303
  0052: 68 00 66 00 00 00                          JMP            ; goto L_01663E
L_0165DE:
  0058: af 00 12 00 00 00 04 00 14 00 00 01 15 05 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1301
  006A: 68 00 4e 00 00 00                          JMP            ; goto L_01663E
L_0165F6:
  0070: af 00 12 00 00 00 04 00 14 00 00 01 19 05 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1305
  0082: 68 00 36 00 00 00                          JMP            ; goto L_01663E
; --- embedded switch table: 4 records x 12 bytes ---
  0088: dc 00 12 05 00 00 16 00 00 00 00 00  .dc_table value=1298 (1298), target=L_016624, flag=0, pad=0
  0094: dc 00 16 05 00 00 2e 00 00 00 00 00  .dc_table value=1302 (1302), target=L_016648, flag=0, pad=0
  00A0: dc 00 14 05 00 00 46 00 00 00 00 00  .dc_table value=1300 (1300), target=L_01666C, flag=0, pad=0
  00AC: dc 00 18 05 00 00 5e 00 00 00 00 00  .dc_table value=1304 (1304), target=L_016690, flag=0, pad=0
L_01663E:
  00B8: 5b 00 22 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_016660 (else fallthrough; alternate target L_01664E)
L_01664E:
  00C8: c2 00 00 14 00 00 ff 13 00 00 1b 81 00 00 01 01 01 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=l[2], value=l[1], fmt="%i" /* STR 0x811b = key4+0x11b */, formatted=1);
