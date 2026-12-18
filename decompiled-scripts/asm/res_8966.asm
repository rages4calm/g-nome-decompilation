; G-NOME script resource #8966 (script ordinal 2024)
; script-image virtual address (relative): 0x000D5462  size: 0xCA (202 bytes)
; file offset: 0x000EEB17   chunk: 8   fileIndex: 0
; instructions: 5  tables: 0  covered: 202/202

  0000: 5b 00 58 00 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 04 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (4)*4)) goto L_0D54BA (else fallthrough; alternate target L_0D547E)
L_0D547E:
  001C: af 00 2a 00 00 00 01 08 23 00 00 04 21 00 00 00 01 04 00 00 00 03 01 00 00 00 00 01 00 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8968(*(uint32_t*)(&g[33] + (4)*4), 0, 0)
  0046: af 00 12 00 00 00 04 d7 03 00 00 01 0c 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[983] = 12
L_0D54BA:
  0058: 5b 00 72 00 00 00 64 00 00 00 02 fe 13 00 00 27 0f 00 00 00 02 fe 13 00 00 02 59 01 00 00 17 1d 27 09 00 00 00 02 01 00 00 00 1d 27 35 00 00 00 01 17 01 00 00 02 59 01 00 00 01 71 00 00 00 0d 02 00 00 00 02 00 00 00 01 17 01 00 00 02 01 00 00 00 01 71 00 00 00 0d 02 00 00 00 02 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] && l[0] == g[345] && g[1] && GetProperty(g[345], 113) == GetProperty(g[1], 113)) goto L_0D552C (else fallthrough; alternate target L_0D551E)
L_0D551E:
  00BC: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
