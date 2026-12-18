; G-NOME script resource #7959 (script ordinal 1710)
; script-image virtual address (relative): 0x000B5C96  size: 0x9A (154 bytes)
; file offset: 0x000CF34B   chunk: 7   fileIndex: 0
; instructions: 5  tables: 0  covered: 154/154

  0000: 5b 00 9a 00 00 00 1e 00 00 00 02 3f 09 00 00 10 27 0a 00 00 00 02 24 07 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(!(g[2367]) && !(g[1828])) goto L_0B5D30 (else fallthrough; alternate target L_0B5CB4)
L_0B5CB4:
  001E: c2 00 90 1f 00 00 00 00 00 00 23 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8080, value=0, fmt=dynstr(35), formatted=0);
  0030: af 00 2a 00 00 00 01 4e 01 00 00 01 4b 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(75, 0, 0, 1)
  005A: af 00 2e 00 00 00 01 ce 00 00 00 01 8e 1f 00 00 01 02 00 00 00 01 00 00 00 00 01 01 00 00 00 01 00 00 00 00 0d 00 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8078, 2, 0, 1, 0)
  0088: c4 00 0c 00 00 00 19 1f 00 00 b8 0b 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7961, a2=3000, arg4=0);
