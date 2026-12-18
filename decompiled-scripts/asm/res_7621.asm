; G-NOME script resource #7621 (script ordinal 1634)
; script-image virtual address (relative): 0x000A7EBA  size: 0x102 (258 bytes)
; file offset: 0x000C156F   chunk: 6   fileIndex: 0
; instructions: 13  tables: 0  covered: 258/258

  0000: 02 00                                      NOP            ; nop();
  0002: 5b 00 00 01 00 00 10 00 00 00 02 b9 08 00 00 00
        ; IF_EXPR  ; if !(g[2233]) goto L_0A7FBC (else fallthrough; alternate target L_0A7ECC)
L_0A7ECC:
  0012: 5b 00 ac 00 00 00 24 00 00 00 01 d7 00 00 00 01 15 00 00 00 0d 00 00 00 00 01 00 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(STRING_LENGTH(21) > 0) goto L_0A7F78 (else fallthrough; alternate target L_0A7EF0)
L_0A7EF0:
  0036: af 00 12 00 00 00 04 b9 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2233] = 0
  0048: 2c 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_21160  ; CALL_21160(0, 0);
  005E: 5b 00 32 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0A7F4A (else fallthrough; alternate target L_0A7F2E)
L_0A7F2E:
  0074: af 00 16 00 00 00 01 73 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7539()
  008A: 68 00 2e 00 00 00                          JMP            ; goto L_0A7F72
L_0A7F4A:
  0090: af 00 12 00 00 00 04 d6 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[982] = 1
  00A2: af 00 16 00 00 00 01 75 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7541()
L_0A7F72:
  00B8: 68 00 4a 00 00 00                          JMP            ; goto L_0A7FBC
L_0A7F78:
  00BE: af 00 2e 00 00 00 01 ce 00 00 00 01 d9 1d 00 00 01 02 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7641, 2, 0, 1, 0)
  00EC: 2c 00 db 1d 00 00 c5 1d 00 00 15 00 00 00 00 00 00 00 0f 00 00 00
        ; CALL_21160  ; CALL_21160(7643, 7621);
