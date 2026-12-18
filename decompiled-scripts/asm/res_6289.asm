; G-NOME script resource #6289 (script ordinal 1443)
; script-image virtual address (relative): 0x00082370  size: 0x1C0 (448 bytes)
; file offset: 0x0009BA25   chunk: 5   fileIndex: 0
; instructions: 19  tables: 0  covered: 448/448

  0000: 02 00                                      NOP            ; nop();
  0002: c0 00 0a 00 00 00 43 80 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(10), dest=conststr(0x43 @+0x43, unresolved), args=[]);
  0034: c0 00 08 00 00 00 93 85 00 00 01 00 00 00 2c 08 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(8), dest="SAVEGAME_%d" /* STR 0x8593 = key4+0x593 */, args=[g[2092]]);
  0066: 9c 00 0a 00 00 00 08 00 00 00 9f 85 00 00 00 01
        ; INI_READ_INT  ; INI_READ_INT(dest=g[10], key=dynstr(8), section="GNomeGames" /* STR 0x859f = key4+0x59f */, flag=0, variant=1);
  0076: af 00 20 00 00 00 04 ff 13 00 00 01 d7 00 00 00 01 0a 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = STRING_LENGTH(10)
  0096: 02 00                                      NOP            ; nop();
  0098: 02 00                                      NOP            ; nop();
  009A: 5b 00 58 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 0) goto L_082462 (else fallthrough; alternate target L_082420)
L_082420:
  00B0: af 00 16 00 00 00 01 9e 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8350()
  00C6: af 00 20 00 00 00 01 ce 00 00 00 01 a1 18 00 00 01 08 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6305, 8)
  00E6: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_082462:
  00F2: af 00 1c 00 00 00 04 fe 13 00 00 01 94 18 00 00 0e 02 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = script_6292()
  010E: 5b 00 92 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_082510 (else fallthrough; alternate target L_08248E)
L_08248E:
  011E: af 00 16 00 00 00 01 89 18 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6281()
  0134: af 00 16 00 00 00 01 a5 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8357()
  014A: af 00 16 00 00 00 01 65 1c 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7269()
  0160: af 00 2a 00 00 00 01 c1 00 00 00 01 a5 21 00 00 01 a8 21 00 00 01 00 00 00 00 01 00 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8613, 8616, 0, 0)
  018A: af 00 16 00 00 00 01 76 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8310()
L_082510:
  01A0: af 00 20 00 00 00 01 ce 00 00 00 01 a1 18 00 00 01 08 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6305, 8)
