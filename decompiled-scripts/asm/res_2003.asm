; G-NOME script resource #2003 (script ordinal 498)
; script-image virtual address (relative): 0x00025CEC  size: 0x26A (618 bytes)
; file offset: 0x0003F3A1   chunk: 1   fileIndex: 0
; instructions: 25  tables: 0  covered: 618/618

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
L_025D7A:
  008E: e3 00 26 01 00 00 16 00 00 00 02 fe 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 150) goto L_025EA0 (else fallthrough; alternate target L_025D90)
L_025D90:
  00A4: af 00 26 00 00 00 04 ff 13 00 00 01 2e 01 00 00 02 18 07 00 00 02 fe 13 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ListGetElem(g[1816], l[0])
  00CA: 5b 00 d6 00 00 00 64 00 00 00 02 ff 13 00 00 27 0f 00 00 00 02 ff 13 00 00 02 cd 03 00 00 1c 1d 27 1d 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 07 00 00 00 02 00 00 00 10 1d 27 22 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 01 64 00 00 00 1a 1d 00
        ; IF_EXPR  ; if !(l[1] && l[1] != g[973] && !(GetProperty(l[1], 77)) && GetProperty(l[1], 0) >= 100) goto L_025E8C (else fallthrough; alternate target L_025E1A)
L_025E1A:
  012E: af 00 26 00 00 00 04 02 14 00 00 01 3d 01 00 00 02 cd 03 00 00 02 ff 13 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ObjectDistance(g[973], l[1])
  0154: 5b 00 4c 00 00 00 16 00 00 00 02 02 14 00 00 02 01 14 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < l[3]) goto L_025E8C (else fallthrough; alternate target L_025E56)
L_025E56:
  016A: af 00 12 00 00 00 04 01 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[4]
  017C: af 00 12 00 00 00 04 04 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[1]
  018E: af 00 12 00 00 00 04 03 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[0]
L_025E8C:
  01A0: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  01AE: 68 00 e0 fe ff ff                          JMP            ; goto L_025D7A
L_025EA0:
  01B4: af 00 12 00 00 00 04 12 07 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1810] = l[5]
  01C6: af 00 12 00 00 00 04 13 07 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = l[6]
  01D8: 5b 00 78 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_025F3C (else fallthrough; alternate target L_025ED4)
L_025ED4:
  01E8: 5b 00 48 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 44 00 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 68)) goto L_025F1C (else fallthrough; alternate target L_025EF8)
L_025EF8:
  020C: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 44 00 00 00 02 13 07 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 68, g[1811])
L_025F1C:
  0230: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
  024A: 68 00 20 00 00 00                          JMP            ; goto L_025F56
L_025F3C:
  0250: af 00 1a 00 00 00 01 6b 03 00 00 02 cd 03 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_875(g[973])
