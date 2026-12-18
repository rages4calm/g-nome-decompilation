; G-NOME script resource #8740 (script ordinal 1871)
; script-image virtual address (relative): 0x000C6C3A  size: 0xFA (250 bytes)
; file offset: 0x000E02EF   chunk: 8   fileIndex: 0
; instructions: 9  tables: 0  covered: 250/250

  0000: 5b 00 b8 00 00 00 58 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 01 00 00 00 02 00 00 00 01 02 00 00 00 17 1d 27 1c 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 01 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[0] != g[973] && GetProperty(l[0], 115) == 2 && GetProperty(l[0], 77)) goto L_0C6CF2 (else fallthrough; alternate target L_0C6C92)
L_0C6C92:
  0058: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
  0066: 5b 00 4c 00 00 00 16 00 00 00 02 c3 02 00 00 02 80 09 00 00 1a 00
        ; IF_EXPR  ; if !(g[707] >= g[2432]) goto L_0C6CEC (else fallthrough; alternate target L_0C6CB6)
L_0C6CB6:
  007C: af 00 20 00 00 00 01 7e 20 00 00 01 01 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(1, 2)
  009C: af 00 16 00 00 00 01 c5 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
L_0C6CEC:
  00B2: 68 00 2e 00 00 00                          JMP            ; goto L_0C6D1A
L_0C6CF2:
  00B8: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0C6D1A (else fallthrough; alternate target L_0C6D08)
L_0C6D08:
  00CE: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
L_0C6D1A:
  00E0: af 00 1a 00 00 00 01 04 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_4(l[0])
