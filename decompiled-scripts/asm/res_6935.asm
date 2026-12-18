; G-NOME script resource #6935 (script ordinal 1503)
; script-image virtual address (relative): 0x00097D0E  size: 0x9A (154 bytes)
; file offset: 0x000B13C3   chunk: 6   fileIndex: 0
; instructions: 5  tables: 0  covered: 154/154

  0000: af 00 20 00 00 00 01 ce 00 00 00 01 1b 1b 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6939, 8)
  0020: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 bd ff ff ff be ff ff ff 3b 00 00 00 e1 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffbd, 0xffffffbe, 59, 0xffffffe1]);
  0046: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 bd ff ff ff e4 ff ff ff 3b 00 00 00 0c 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffbd, 0xffffffe4, 59, 12]);
  006C: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 bd ff ff ff 0f 00 00 00 3b 00 00 00 2e 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffbd, 15, 59, 46]);
  0092: df 00 1d 1b 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(6941);
