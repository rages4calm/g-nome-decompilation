; G-NOME script resource #2048 (script ordinal 543)
; script-image virtual address (relative): 0x0002B9DC  size: 0x11C (284 bytes)
; file offset: 0x00045091   chunk: 1   fileIndex: 0
; instructions: 14  tables: 0  covered: 284/284

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 4c 00 00 00 16 00 00 00 02 18 07 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1816] == 0) goto L_02BA3A (else fallthrough; alternate target L_02BA04)
L_02BA04:
  0028: af 00 20 00 00 00 04 18 07 00 00 01 2b 01 00 00 01 96 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1816] = ListCreate(150)
  0048: af 00 16 00 00 00 01 ff 07 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2047()
L_02BA3A:
  005E: e3 00 48 00 00 00 16 00 00 00 02 ff 13 00 00 02 19 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[1817]) goto L_02BA82 (else fallthrough; alternate target L_02BA50)
L_02BA50:
  0074: 5b 00 1e 00 00 00 1c 00 00 00 04 0d 03 00 00 02 ff 13 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[781] + (l[1])*4) == l[0]) goto L_02BA6E (else fallthrough; alternate target L_02BA6C)
L_02BA6C:
  0090: a2 00                                      RETURN         ; halt / return
L_02BA6E:
  0092: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00A0: 68 00 be ff ff ff                          JMP            ; goto L_02BA3A
L_02BA82:
  00A6: af 00 18 00 00 00 04 0d 03 00 00 02 19 07 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[781] + g[1817]*4) = l[0]
  00BE: af 00 1a 00 00 00 01 25 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(l[0])
  00D8: af 00 1a 00 00 00 01 10 09 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2320(l[0])
  00F2: 5b 00 2a 00 00 00 1c 00 00 00 02 19 07 00 00 01 96 00 00 00 01 01 00 00 00 13 19 00
        ; IF_EXPR  ; if !(g[1817] < 150 - 1) goto L_02BAF8 (else fallthrough; alternate target L_02BAEA)
L_02BAEA:
  010E: af 00 0e 00 00 00 04 19 07 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1817]))++
