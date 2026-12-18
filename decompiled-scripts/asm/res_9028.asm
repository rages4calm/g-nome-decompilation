; G-NOME script resource #9028 (script ordinal 2060)
; script-image virtual address (relative): 0x000D9C7A  size: 0x196 (406 bytes)
; file offset: 0x000F332F   chunk: 8   fileIndex: 0
; instructions: 11  tables: 0  covered: 406/406

  0000: 5b 00 b6 00 00 00 4a 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 00 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 01 00 00 00 03 17 1e 26 15 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 02 00 00 00 03 17 1e 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[13] + (0)*4) || l[0] == *(uint32_t*)(&g[13] + (1)*4) || l[0] == *(uint32_t*)(&g[13] + (2)*4)) goto L_0D9D30 (else fallthrough; alternate target L_0D9CC4)
L_0D9CC4:
  004A: 5b 00 42 00 00 00 1e 00 00 00 02 ab 09 00 00 10 27 0a 00 00 00 02 ac 09 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(!(g[2475]) && !(g[2476])) goto L_0D9D06 (else fallthrough; alternate target L_0D9CE2)
L_0D9CE2:
  0068: af 00 24 00 00 00 01 54 01 00 00 01 38 23 00 00 01 09 00 00 00 01 a0 0f 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9016, 9, 4000)
L_0D9D06:
  008C: af 00 12 00 00 00 04 dc 03 00 00 01 12 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[988] = 18
  009E: af 00 12 00 00 00 04 ab 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2475] = 1
  00B0: 68 00 e6 00 00 00                          JMP            ; goto L_0D9E10
L_0D9D30:
  00B6: 5b 00 e0 00 00 00 3a 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 02 00 00 00 02 00 00 00 01 03 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[1] == g[973] && GetProperty(l[0], 115) == 3) goto L_0D9E10 (else fallthrough; alternate target L_0D9D6A)
L_0D9D6A:
  00F0: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 71 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(g[973], 113)
  0116: af 00 38 00 00 00 01 9a 01 00 00 01 73 00 00 00 01 03 00 00 00 01 99 00 00 00 01 01 00 00 00 01 a0 0f 00 00 0d 03 00 00 00 02 00 00 00 0e 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_410(115, 3, RANDOM_RANGE(1, 4000))
  014E: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 71 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 113, l[2])
  0172: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 cd 03 00 00 01 04 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], g[973], 4)
