; G-NOME script resource #8807 (script ordinal 1921)
; script-image virtual address (relative): 0x000CAEC8  size: 0x216 (534 bytes)
; file offset: 0x000E457D   chunk: 8   fileIndex: 0
; instructions: 25  tables: 0  covered: 534/534

  0000: 5b 00 70 00 00 00 1c 00 00 00 02 fe 13 00 00 04 fd 00 00 00 01 02 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[253] + (2)*4)) goto L_0CAF38 (else fallthrough; alternate target L_0CAEE4)
L_0CAEE4:
  001C: af 00 18 00 00 00 04 fd 00 00 00 01 02 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[253] + 2*4) = 0
  0034: af 00 20 00 00 00 01 7e 20 00 00 01 02 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(2, 2)
  0054: af 00 16 00 00 00 01 66 22 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8806()
  006A: 68 00 92 01 00 00                          JMP            ; goto L_0CB0C4
L_0CAF38:
  0070: 5b 00 64 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0CAF9C (else fallthrough; alternate target L_0CAF4E)
L_0CAF4E:
  0086: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  0098: af 00 20 00 00 00 01 7e 20 00 00 01 02 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(2, 2)
  00B8: af 00 16 00 00 00 01 66 22 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8806()
  00CE: 68 00 2e 01 00 00                          JMP            ; goto L_0CB0C4
L_0CAF9C:
  00D4: 5b 00 7e 00 00 00 16 00 00 00 02 fe 13 00 00 02 7d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[381]) goto L_0CB01A (else fallthrough; alternate target L_0CAFB2)
L_0CAFB2:
  00EA: af 00 20 00 00 00 01 7e 20 00 00 01 04 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(4, 2)
  010A: 5b 00 2c 00 00 00 10 00 00 00 02 8a 09 00 00 00
        ; IF_EXPR  ; if !(g[2442]) goto L_0CAFFE (else fallthrough; alternate target L_0CAFE2)
L_0CAFE2:
  011A: af 00 16 00 00 00 01 c5 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
  0130: 68 00 1c 00 00 00                          JMP            ; goto L_0CB014
L_0CAFFE:
  0136: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
L_0CB014:
  014C: 68 00 b0 00 00 00                          JMP            ; goto L_0CB0C4
L_0CB01A:
  0152: 5b 00 60 00 00 00 16 00 00 00 02 fe 13 00 00 02 81 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[385]) goto L_0CB07A (else fallthrough; alternate target L_0CB030)
L_0CB030:
  0168: af 00 12 00 00 00 04 81 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[385] = 0
  017A: af 00 20 00 00 00 01 7e 20 00 00 01 03 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(3, 2)
  019A: c4 00 12 00 00 00 68 22 00 00 88 13 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=18, a1=8808, a2=5000, arg4=0);
  01AC: 68 00 50 00 00 00                          JMP            ; goto L_0CB0C4
L_0CB07A:
  01B2: 5b 00 4a 00 00 00 34 00 00 00 02 fe 13 00 00 04 49 00 00 00 01 02 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 49 00 00 00 01 03 00 00 00 03 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[73] + (2)*4) || l[0] == *(uint32_t*)(&g[73] + (3)*4)) goto L_0CB0C4 (else fallthrough; alternate target L_0CB0AE)
L_0CB0AE:
  01E6: af 00 16 00 00 00 01 66 22 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8806()
L_0CB0C4:
  01FC: af 00 1a 00 00 00 01 05 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5(l[0])
