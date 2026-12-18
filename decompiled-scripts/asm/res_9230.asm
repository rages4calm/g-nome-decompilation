; G-NOME script resource #9230 (script ordinal 2195)
; script-image virtual address (relative): 0x000EC01E  size: 0x30A (778 bytes)
; file offset: 0x001056D3   chunk: 9   fileIndex: 0
; instructions: 34  tables: 0  covered: 778/778

  0000: 5b 00 4e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0EC06C (else fallthrough; alternate target L_0EC034)
L_0EC034:
  0016: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  0028: af 00 20 00 00 00 01 3a 01 00 00 01 07 24 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9223, 0)
  0048: 68 00 48 02 00 00                          JMP            ; goto L_0EC2AE
L_0EC06C:
  004E: 5b 00 4e 00 00 00 16 00 00 00 02 fe 13 00 00 02 81 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[385]) goto L_0EC0BA (else fallthrough; alternate target L_0EC082)
L_0EC082:
  0064: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  0076: af 00 20 00 00 00 01 3a 01 00 00 01 07 24 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9223, 0)
  0096: 68 00 fa 01 00 00                          JMP            ; goto L_0EC2AE
L_0EC0BA:
  009C: 5b 00 92 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0EC14C (else fallthrough; alternate target L_0EC0D0)
L_0EC0D0:
  00B2: af 00 12 00 00 00 04 8d 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[397] = 0
  00C4: 5b 00 64 00 00 00 40 00 00 00 04 be 04 00 00 01 02 00 00 00 03 27 28 00 00 00 01 3d 01 00 00 04 be 04 00 00 01 02 00 00 00 03 02 cd 03 00 00 0d 01 00 00 00 02 00 00 00 01 a0 0f 00 00 19 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (2)*4) && ObjectDistance(*(uint32_t*)(&g[1214] + (2)*4), g[973]) < 4000) goto L_0EC146 (else fallthrough; alternate target L_0EC122)
L_0EC122:
  0104: af 00 24 00 00 00 01 54 01 00 00 01 0a 24 00 00 01 00 00 00 00 01 e8 03 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9226, 0, 1000)
L_0EC146:
  0128: 68 00 68 01 00 00                          JMP            ; goto L_0EC2AE
L_0EC14C:
  012E: 5b 00 c4 00 00 00 16 00 00 00 02 fe 13 00 00 02 a1 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[417]) goto L_0EC210 (else fallthrough; alternate target L_0EC162)
L_0EC162:
  0144: af 00 12 00 00 00 04 a1 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[417] = 0
  0156: af 00 20 00 00 00 01 7e 20 00 00 01 00 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(0, 2)
  0176: af 00 20 00 00 00 01 7e 20 00 00 01 04 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(4, 2)
  0196: af 00 12 00 00 00 04 24 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1828] = 1
  01A8: af 00 24 00 00 00 01 54 01 00 00 01 0a 24 00 00 01 01 00 00 00 01 e8 03 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9226, 1, 1000)
  01CC: af 00 20 00 00 00 01 3a 01 00 00 01 07 24 00 00 01 04 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9223, 4)
  01EC: 68 00 a4 00 00 00                          JMP            ; goto L_0EC2AE
L_0EC210:
  01F2: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 9b 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[411]) goto L_0EC23E (else fallthrough; alternate target L_0EC226)
L_0EC226:
  0208: af 00 12 00 00 00 04 9b 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[411] = 0
  021A: 68 00 76 00 00 00                          JMP            ; goto L_0EC2AE
L_0EC23E:
  0220: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0EC250:
  0232: e3 00 5e 00 00 00 16 00 00 00 02 ff 13 00 00 01 03 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 3) goto L_0EC2AE (else fallthrough; alternate target L_0EC266)
L_0EC266:
  0248: 5b 00 34 00 00 00 1c 00 00 00 04 ab 01 00 00 02 ff 13 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[427] + (l[1])*4) == l[0]) goto L_0EC29A (else fallthrough; alternate target L_0EC282)
L_0EC282:
  0264: af 00 18 00 00 00 04 ab 01 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[427] + l[1]*4) = 0
L_0EC29A:
  027C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  028A: 68 00 a8 ff ff ff                          JMP            ; goto L_0EC250
L_0EC2AE:
  0290: 5b 00 40 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 02 00 00 00 02 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 54) == 0) goto L_0EC2EE (else fallthrough; alternate target L_0EC2D8)
L_0EC2D8:
  02BA: af 00 16 00 00 00 01 0f 24 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9231()
L_0EC2EE:
  02D0: 5b 00 3a 00 00 00 20 00 00 00 01 02 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_2(l[0]))) goto L_0EC328 (else fallthrough; alternate target L_0EC30E)
L_0EC30E:
  02F0: af 00 1a 00 00 00 01 03 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3(l[0])
