; G-NOME script resource #8938 (script ordinal 2007)
; script-image virtual address (relative): 0x000D3B0C  size: 0x128 (296 bytes)
; file offset: 0x000ED1C1   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 296/296

  0000: 5b 00 28 01 00 00 2e 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 ff 13 00 00 02 05 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (0)*4) && l[1] == g[5]) goto L_0D3C34 (else fallthrough; alternate target L_0D3B3A)
L_0D3B3A:
  002E: af 00 24 00 00 00 01 54 01 00 00 01 e5 22 00 00 01 04 00 00 00 01 e8 03 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8933, 4, 1000)
  0052: af 00 2a 00 00 00 01 4e 01 00 00 01 4f 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(79, 0, 0, 1)
  007C: af 00 38 00 00 00 01 99 01 00 00 02 cd 03 00 00 01 17 01 00 00 04 21 00 00 00 01 00 00 00 00 03 01 71 00 00 00 0d 02 00 00 00 02 00 00 00 0e 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(g[973], GetProperty(*(uint32_t*)(&g[33] + (0)*4), 113))
  00B4: 5b 00 54 00 00 00 16 00 00 00 04 be 04 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (0)*4)) goto L_0D3C14 (else fallthrough; alternate target L_0D3BD6)
L_0D3BD6:
  00CA: af 00 3e 00 00 00 01 99 01 00 00 04 be 04 00 00 01 00 00 00 00 03 01 17 01 00 00 04 21 00 00 00 01 00 00 00 00 03 01 71 00 00 00 0d 02 00 00 00 02 00 00 00 0e 02 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(*(uint32_t*)(&g[1214] + (0)*4), GetProperty(*(uint32_t*)(&g[33] + (0)*4), 113))
L_0D3C14:
  0108: af 00 20 00 00 00 01 c6 08 00 00 01 70 17 00 00 01 04 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(6000, 4)
