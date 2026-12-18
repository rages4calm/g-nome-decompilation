; G-NOME script resource #6945 (script ordinal 1510)
; script-image virtual address (relative): 0x00098196  size: 0x68 (104 bytes)
; file offset: 0x000B184B   chunk: 6   fileIndex: 0
; instructions: 7  tables: 0  covered: 104/104

  0000: 5b 00 26 00 00 00 10 00 00 00 02 19 08 00 00 00
        ; IF_EXPR  ; if !(g[2073]) goto L_0981BC (else fallthrough; alternate target L_0981A6)
L_0981A6:
  0010: af 00 16 00 00 00 01 2f 01 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_303()
L_0981BC:
  0026: af 00 12 00 00 00 04 43 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2115] = 1
  0038: b9 00 ae 17 00 00 cd 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
  0046: b9 00 d0 17 00 00 f1 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
  0054: d2 00 00 00                                AUDIO_STOP_CD  ; AUDIO_STOP_CD();
  0058: e4 00 43 08 00 00 f8 84 00 00 ec 81 00 00 00 00
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[2115], key="CDMusic" /* STR 0x84f8 = key4+0x4f8 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
