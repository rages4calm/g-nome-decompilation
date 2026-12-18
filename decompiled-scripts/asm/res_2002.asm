; G-NOME script resource #2002 (script ordinal 497)
; script-image virtual address (relative): 0x00025A5E  size: 0x28E (654 bytes)
; file offset: 0x0003F113   chunk: 1   fileIndex: 0
; instructions: 26  tables: 0  covered: 654/654

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0024: af 00 20 00 00 00 04 00 14 00 00 01 05 08 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_2053(g[973])
  0044: af 00 12 00 00 00 04 01 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[2]
  0056: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0068: af 00 14 00 00 00 04 03 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = -1
  007C: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
L_025AEC:
  008E: e3 00 20 01 00 00 16 00 00 00 02 fe 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 150) goto L_025C0C (else fallthrough; alternate target L_025B02)
L_025B02:
  00A4: af 00 26 00 00 00 04 ff 13 00 00 01 2e 01 00 00 02 18 07 00 00 02 fe 13 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ListGetElem(g[1816], l[0])
  00CA: 5b 00 d0 00 00 00 5e 00 00 00 02 ff 13 00 00 27 0f 00 00 00 02 ff 13 00 00 02 cd 03 00 00 1c 1d 27 1c 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 07 00 00 00 02 00 00 00 1d 27 1c 00 00 00 01 20 08 00 00 02 ff 13 00 00 02 cd 03 00 00 0e 07 00 00 00 02 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[1] && l[1] != g[973] && GetProperty(l[1], 77) && script_2080(l[1], g[973])) goto L_025BF8 (else fallthrough; alternate target L_025B86)
L_025B86:
  0128: af 00 26 00 00 00 04 02 14 00 00 01 3d 01 00 00 02 cd 03 00 00 02 ff 13 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ObjectDistance(g[973], l[1])
  014E: 5b 00 4c 00 00 00 16 00 00 00 02 02 14 00 00 02 01 14 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < l[3]) goto L_025BF8 (else fallthrough; alternate target L_025BC2)
L_025BC2:
  0164: af 00 12 00 00 00 04 01 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[4]
  0176: af 00 12 00 00 00 04 04 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[1]
  0188: af 00 12 00 00 00 04 03 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[0]
L_025BF8:
  019A: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  01A8: 68 00 e6 fe ff ff                          JMP            ; goto L_025AEC
L_025C0C:
  01AE: af 00 12 00 00 00 04 12 07 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1810] = l[5]
  01C0: af 00 12 00 00 00 04 13 07 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = l[6]
  01D2: 5b 00 a2 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_025CD2 (else fallthrough; alternate target L_025C40)
L_025C40:
  01E2: af 00 2a 00 00 00 01 4e 01 00 00 01 73 00 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(115, 1, 1, 0)
  020C: 5b 00 48 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 68)) goto L_025CB2 (else fallthrough; alternate target L_025C8E)
L_025C8E:
  0230: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 44 00 00 00 02 13 07 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 68, g[1811])
L_025CB2:
  0254: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
  026E: 68 00 20 00 00 00                          JMP            ; goto L_025CEC
L_025CD2:
  0274: af 00 1a 00 00 00 01 6b 03 00 00 02 cd 03 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_875(g[973])
