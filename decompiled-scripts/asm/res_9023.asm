; G-NOME script resource #9023 (script ordinal 2055)
; script-image virtual address (relative): 0x000D9850  size: 0x124 (292 bytes)
; file offset: 0x000F2F05   chunk: 8   fileIndex: 0
; instructions: 9  tables: 0  covered: 292/292

  0000: 5b 00 24 01 00 00 4a 00 00 00 02 ff 13 00 00 04 0d 00 00 00 01 00 00 00 00 03 17 26 15 00 00 00 02 ff 13 00 00 04 0d 00 00 00 01 01 00 00 00 03 17 1e 26 15 00 00 00 02 ff 13 00 00 04 0d 00 00 00 01 02 00 00 00 03 17 1e 00
        ; IF_EXPR  ; if !(l[1] == *(uint32_t*)(&g[13] + (0)*4) || l[1] == *(uint32_t*)(&g[13] + (1)*4) || l[1] == *(uint32_t*)(&g[13] + (2)*4)) goto L_0D9974 (else fallthrough; alternate target L_0D989A)
L_0D989A:
  004A: af 00 20 00 00 00 01 25 08 00 00 04 0d 00 00 00 01 00 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(*(uint32_t*)(&g[13] + (0)*4))
  006A: af 00 20 00 00 00 01 25 08 00 00 04 0d 00 00 00 01 01 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(*(uint32_t*)(&g[13] + (1)*4))
  008A: af 00 20 00 00 00 01 25 08 00 00 04 0d 00 00 00 01 02 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(*(uint32_t*)(&g[13] + (2)*4))
  00AA: af 00 24 00 00 00 01 54 01 00 00 01 38 23 00 00 01 04 00 00 00 01 a0 0f 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9016, 4, 4000)
  00CE: af 00 12 00 00 00 04 db 03 00 00 01 41 23 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 9025
  00E0: 5b 00 24 00 00 00 12 00 00 00 02 ab 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2475])) goto L_0D9954 (else fallthrough; alternate target L_0D9942)
L_0D9942:
  00F2: af 00 12 00 00 00 04 dc 03 00 00 01 12 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[988] = 18
L_0D9954:
  0104: af 00 20 00 00 00 01 7e 20 00 00 01 02 00 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(2, 2)
