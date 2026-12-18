; G-NOME script resource #6290 (script ordinal 1444)
; script-image virtual address (relative): 0x00082530  size: 0x1A0 (416 bytes)
; file offset: 0x0009BBE5   chunk: 5   fileIndex: 0
; instructions: 17  tables: 0  covered: 416/416

  0000: 02 00                                      NOP            ; nop();
  0002: 5b 00 9e 01 00 00 10 00 00 00 02 2e 08 00 00 00
        ; IF_EXPR  ; if !(g[2094]) goto L_0826D0 (else fallthrough; alternate target L_082542)
L_082542:
  0012: 5b 00 1a 01 00 00 24 00 00 00 01 d7 00 00 00 01 0a 00 00 00 0d 01 00 00 00 01 00 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(STRING_LENGTH(10) > 0) goto L_08265C (else fallthrough; alternate target L_082566)
L_082566:
  0036: c0 00 08 00 00 00 93 85 00 00 01 00 00 00 2c 08 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(8), dest="SAVEGAME_%d" /* STR 0x8593 = key4+0x593 */, args=[g[2092]]);
  0068: e4 00 0a 00 00 00 08 00 00 00 9f 85 00 00 00 01
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[10], key=dynstr(8), section="GNomeGames" /* STR 0x859f = key4+0x59f */, flag=0, variant=1);
  0078: af 00 1c 00 00 00 04 fe 13 00 00 01 93 18 00 00 0e 01 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = script_6291()
  0094: 5b 00 92 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_082656 (else fallthrough; alternate target L_0825D4)
L_0825D4:
  00A4: af 00 16 00 00 00 01 89 18 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6281()
  00BA: af 00 16 00 00 00 01 a5 20 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8357()
  00D0: af 00 16 00 00 00 01 65 1c 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7269()
  00E6: af 00 2a 00 00 00 01 c1 00 00 00 01 a5 21 00 00 01 a8 21 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8613, 8616, 0, 0)
  0110: af 00 16 00 00 00 01 76 20 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8310()
L_082656:
  0126: 68 00 68 00 00 00                          JMP            ; goto L_0826BE
L_08265C:
  012C: c0 00 08 00 00 00 93 85 00 00 01 00 00 00 2c 08 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(8), dest="SAVEGAME_%d" /* STR 0x8593 = key4+0x593 */, args=[g[2092]]);
  015E: e4 00 0a 00 00 00 08 00 00 00 9f 85 00 00 00 01
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[10], key=dynstr(8), section="GNomeGames" /* STR 0x859f = key4+0x59f */, flag=0, variant=1);
  016E: af 00 20 00 00 00 01 ce 00 00 00 01 a1 18 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6305, 8)
L_0826BE:
  018E: af 00 12 00 00 00 04 2e 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2094] = 0
