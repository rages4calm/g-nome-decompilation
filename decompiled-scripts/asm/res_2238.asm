; G-NOME script resource #2238 (script ordinal 713)
; script-image virtual address (relative): 0x000378FC  size: 0x2BC (700 bytes)
; file offset: 0x00050FB1   chunk: 2   fileIndex: 0
; instructions: 26  tables: 1  covered: 700/700
; embedded 0xdc table: 14 x 12 bytes at 0x00037B04..0x00037BAC (owner L_037922)

  0000: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2a 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 42)
  0026: db 00 16 00 00 00 e2 01 00 00 da 01 00 00 0e 00 02 01 14 00 00 00
        ; SWITCH_EXPR  ; switch, 14 cases; table @0x37b04; default -> L_037AFC
L_037938:
  003C: af 00 24 00 00 00 01 c7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 02 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: StopProjectileObject(l[0], l[1], l[4])
  0060: af 00 20 00 00 00 01 99 06 00 00 02 fe 13 00 00 02 00 14 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1689(l[0], l[2])
  0080: 5b 00 34 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_0379B0 (else fallthrough; alternate target L_03798C)
L_03798C:
  0090: af 00 24 00 00 00 01 74 01 00 00 02 03 14 00 00 01 3e 00 00 00 02 ff 13 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 62, l[1])
L_0379B0:
  00B4: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
  00C2: 68 00 ee 01 00 00                          JMP            ; goto L_037BAC
L_0379C4:
  00C8: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  00D4: 68 00 dc 01 00 00                          JMP            ; goto L_037BAC
L_0379D6:
  00DA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  00E6: 68 00 ca 01 00 00                          JMP            ; goto L_037BAC
L_0379E8:
  00EC: af 00 30 00 00 00 04 04 14 00 00 01 bb 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 02 14 00 00 0e 07 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_2235(l[0], l[1], l[2], l[4])
  011C: 5b 00 46 00 00 00 22 00 00 00 02 04 14 00 00 01 01 00 00 00 0f 17 27 09 00 00 00 02 03 14 00 00 1d 00
        ; IF_EXPR  ; if !(l[6] == -1 && l[5]) goto L_037A5E (else fallthrough; alternate target L_037A3A)
L_037A3A:
  013E: af 00 24 00 00 00 01 74 01 00 00 02 03 14 00 00 01 3e 00 00 00 02 ff 13 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 62, l[1])
L_037A5E:
  0162: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
  016E: 68 00 42 01 00 00                          JMP            ; goto L_037BAC
L_037A70:
  0174: af 00 24 00 00 00 01 c7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 02 14 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: StopProjectileObject(l[0], l[1], l[4])
  0198: af 00 20 00 00 00 01 99 06 00 00 02 fe 13 00 00 02 00 14 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1689(l[0], l[2])
  01B8: 5b 00 34 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_037AE8 (else fallthrough; alternate target L_037AC4)
L_037AC4:
  01C8: af 00 24 00 00 00 01 74 01 00 00 02 03 14 00 00 01 3e 00 00 00 02 ff 13 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 62, l[1])
L_037AE8:
  01EC: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
  01FA: 68 00 b6 00 00 00                          JMP            ; goto L_037BAC
L_037AFC:
  0200: 02 00                                      NOP            ; nop();
  0202: 68 00 ae 00 00 00                          JMP            ; goto L_037BAC
; --- embedded switch table: 14 records x 12 bytes ---
  0208: dc 00 09 00 00 00 16 00 00 00 00 00  .dc_table value=9 (9), target=L_037B1A, flag=0, pad=0
  0214: dc 00 09 00 00 00 16 00 00 00 00 00  .dc_table value=9 (9), target=L_037B26, flag=0, pad=0
  0220: dc 00 04 00 00 00 16 00 00 00 00 00  .dc_table value=4 (4), target=L_037B32, flag=0, pad=0
  022C: dc 00 06 00 00 00 16 00 00 00 00 00  .dc_table value=6 (6), target=L_037B3E, flag=0, pad=0
  0238: dc 00 0e 00 00 00 16 00 00 00 00 00  .dc_table value=14 (14), target=L_037B4A, flag=0, pad=0
  0244: dc 00 0a 00 00 00 16 00 00 00 00 00  .dc_table value=10 (10), target=L_037B56, flag=0, pad=0
  0250: dc 00 05 00 00 00 16 00 00 00 00 00  .dc_table value=5 (5), target=L_037B62, flag=0, pad=0
  025C: dc 00 01 00 00 00 a2 00 00 00 00 00  .dc_table value=1 (1), target=L_037BFA, flag=0, pad=0
  0268: dc 00 0d 00 00 00 a2 00 00 00 00 00  .dc_table value=13 (13), target=L_037C06, flag=0, pad=0
  0274: dc 00 03 00 00 00 b4 00 00 00 00 00  .dc_table value=3 (3), target=L_037C24, flag=0, pad=0
  0280: dc 00 02 00 00 00 b4 00 00 00 00 00  .dc_table value=2 (2), target=L_037C30, flag=0, pad=0
  028C: dc 00 07 00 00 00 c6 00 00 00 00 00  .dc_table value=7 (7), target=L_037C4E, flag=0, pad=0
  0298: dc 00 10 00 00 00 4e 01 00 00 00 00  .dc_table value=16 (16), target=L_037CE2, flag=0, pad=0
  02A4: dc 00 08 00 00 00 4e 01 00 00 00 00  .dc_table value=8 (8), target=L_037CEE, flag=0, pad=0
L_037BAC:
  02B0: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
