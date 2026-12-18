; G-NOME script resource #7277 (script ordinal 1541)
; script-image virtual address (relative): 0x0009D2D6  size: 0x19A (410 bytes)
; file offset: 0x000B698B   chunk: 6   fileIndex: 0
; instructions: 19  tables: 0  covered: 410/410

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
L_09D2E8:
  0012: e3 00 88 01 00 00 16 00 00 00 02 02 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < 4) goto L_09D470 (else fallthrough; alternate target L_09D2FE)
L_09D2FE:
  0028: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
L_09D310:
  003A: e3 00 4c 01 00 00 16 00 00 00 02 03 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[5] < 4) goto L_09D45C (else fallthrough; alternate target L_09D326)
L_09D326:
  0050: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 b3 1f 00 00 02 02 14 00 00 02 03 14 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(8115, l[4], l[5])
  007A: af 00 26 00 00 00 04 05 14 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_HEADER_FIELD(l[3], 0)
  00A0: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
L_09D388:
  00B2: e3 00 c0 00 00 00 16 00 00 00 02 04 14 00 00 02 05 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[6] < l[7]) goto L_09D448 (else fallthrough; alternate target L_09D39E)
L_09D39E:
  00C8: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 02 01 14 00 00 02 04 14 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(l[3], l[6], 0)
  00F2: 5b 00 6c 00 00 00 16 00 00 00 02 06 14 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(l[8] == l[0]) goto L_09D434 (else fallthrough; alternate target L_09D3DE)
L_09D3DE:
  0108: af 00 2a 00 00 00 02 ff 13 00 00 01 52 00 00 00 02 01 14 00 00 02 04 14 00 00 01 02 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = ARRAY_GET(l[3], l[6], 2)
  0132: af 00 2a 00 00 00 02 00 14 00 00 01 52 00 00 00 02 01 14 00 00 02 04 14 00 00 01 03 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[2]) = ARRAY_GET(l[3], l[6], 3)
  015C: a2 00                                      RETURN         ; halt / return
L_09D434:
  015E: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  016C: 68 00 46 ff ff ff                          JMP            ; goto L_09D388
L_09D448:
  0172: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  0180: 68 00 ba fe ff ff                          JMP            ; goto L_09D310
L_09D45C:
  0186: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  0194: 68 00 7e fe ff ff                          JMP            ; goto L_09D2E8
