; G-NOME script resource #352 (script ordinal 63)
; script-image virtual address (relative): 0x000038C6  size: 0x6E (110 bytes)
; file offset: 0x0001CF7B   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 110/110

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0038D8:
  0012: e3 00 5c 00 00 00 16 00 00 00 02 ff 13 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 5) goto L_003934 (else fallthrough; alternate target L_0038EE)
L_0038EE:
  0028: 5b 00 32 00 00 00 18 00 00 00 04 be 04 00 00 02 ff 13 00 00 03 10 00 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(&g[1214] + (l[1])*4))) goto L_003920 (else fallthrough; alternate target L_003906)
L_003906:
  0040: af 00 18 00 00 00 04 be 04 00 00 02 ff 13 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1214] + l[1]*4) = l[0]
  0058: a2 00                                      RETURN         ; halt / return
L_003920:
  005A: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0068: 68 00 aa ff ff ff                          JMP            ; goto L_0038D8
