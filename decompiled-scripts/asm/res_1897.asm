; G-NOME script resource #1897 (script ordinal 409)
; script-image virtual address (relative): 0x0002153E  size: 0xAE (174 bytes)
; file offset: 0x0003ABF3   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 174/174

  0000: 5b 00 ae 00 00 00 12 00 00 00 02 ff 13 00 00 05 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[1])) goto L_0215EC (else fallthrough; alternate target L_021550)
L_021550:
  0012: af 00 20 00 00 00 01 ce 00 00 00 02 fe 13 00 00 01 08 00 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[0], 8)
  0032: 10 00 fe 13 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 01 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(l[0], 0, 0, array=[0, 0, 0, 0]);
  0058: af 00 12 00 00 00 02 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = 0
  006A: 3f 00 fe 13 00 00 01 00 01 14 00 00 02 14 00 00 03 14 00 00 04 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(l[0], dest=[l[3], l[4], l[5], l[6]]);
  0082: 5b 00 2c 00 00 00 16 00 00 00 02 08 07 00 00 02 00 14 00 00 17 00
        ; IF_EXPR  ; if !(g[1800] == l[2]) goto L_0215EC (else fallthrough; alternate target L_0215D6)
L_0215D6:
  0098: af 00 16 00 00 00 01 71 07 00 00 0e 07 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1905()
