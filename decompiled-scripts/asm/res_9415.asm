; G-NOME script resource #9415 (script ordinal 2319)
; script-image virtual address (relative): 0x000F7264  size: 0xCA (202 bytes)
; file offset: 0x00110919   chunk: 10   fileIndex: 0
; instructions: 7  tables: 0  covered: 202/202

  0000: af 00 1a 00 00 00 01 36 01 00 00 01 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_310(1)
  001A: af 00 1a 00 00 00 01 d1 09 00 00 01 06 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2513(6)
  0034: af 00 1a 00 00 00 01 fe 09 00 00 01 00 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(0)
  004E: af 00 24 00 00 00 01 e1 09 00 00 02 fe 13 00 00 02 ff 13 00 00 02 d1 09 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2529(l[0], l[1], g[2513])
  0072: af 00 1a 00 00 00 01 3f 17 00 00 02 ff 13 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5951(l[1])
  008C: af 00 1e 00 00 00 04 00 14 00 00 04 ec 02 00 00 02 d6 03 00 00 01 01 00 00 00 13 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[748] + ((g[982] - 1))*4)
  00AA: af 00 20 00 00 00 01 e0 09 00 00 02 00 14 00 00 02 ff 13 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2528(l[2], l[1])
