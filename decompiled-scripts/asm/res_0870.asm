; G-NOME script resource #870 (script ordinal 185)
; script-image virtual address (relative): 0x0000DAF2  size: 0x146 (326 bytes)
; file offset: 0x000271A7   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 326/326

  0000: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[2], l[3], 3)
  002A: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(l[2], l[3], 4)
  0054: af 00 2e 00 00 00 01 ce 00 00 00 02 04 14 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 08 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[6], 12, l[0], l[1], 0)
  0082: 71 00 04 14 00 00 05 14 00 00 01 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(l[6], l[7]);
  008E: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 02 01 14 00 00 01 06 00 00 00 0d 08 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], -1, l[3], 6)
  00B8: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 01 14 00 00 01 05 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[3], 5)
  00E2: 5b 00 40 00 00 00 16 00 00 00 02 03 14 00 00 01 62 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 98) goto L_00DC14 (else fallthrough; alternate target L_00DBEA)
L_00DBEA:
  00F8: af 00 24 00 00 00 01 68 03 00 00 02 02 14 00 00 02 00 14 00 00 02 01 14 00 00 0e 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_872(l[4], l[2], l[3])
  011C: 68 00 2a 00 00 00                          JMP            ; goto L_00DC38
L_00DC14:
  0122: af 00 24 00 00 00 01 69 03 00 00 02 02 14 00 00 02 00 14 00 00 02 01 14 00 00 0e 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_873(l[4], l[2], l[3])
