; G-NOME script resource #5945 (script ordinal 1348)
; script-image virtual address (relative): 0x00078DE0  size: 0x77C (1916 bytes)
; file offset: 0x00092495   chunk: 4   fileIndex: 0
; instructions: 75  tables: 0  covered: 1916/1916

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0024: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0036: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_078E28:
  0048: e3 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_078E6A (else fallthrough; alternate target L_078E3E)
L_078E3E:
  005E: af 00 18 00 00 00 04 e6 07 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[0]*4) = 0
  0076: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0084: 68 00 c4 ff ff ff                          JMP            ; goto L_078E28
L_078E6A:
  008A: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_078E7C:
  009C: e3 00 50 02 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0790CC (else fallthrough; alternate target L_078E92)
L_078E92:
  00B2: 5b 00 26 02 00 00 2e 00 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(ARRAY_GET(7929, l[0], 0) != 0) goto L_0790B8 (else fallthrough; alternate target L_078EC0)
L_078EC0:
  00E0: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[0], 1)
  010A: 5b 00 a4 01 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[3] != 0) goto L_07908E (else fallthrough; alternate target L_078F00)
L_078F00:
  0120: 5b 00 34 00 00 00 16 00 00 00 02 01 14 00 00 01 02 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > 2) goto L_078F34 (else fallthrough; alternate target L_078F16)
L_078F16:
  0136: af 00 1e 00 00 00 04 01 14 00 00 02 01 14 00 00 01 02 00 00 00 16 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[3] % 2 + 1
L_078F34:
  0154: 5b 00 88 00 00 00 16 00 00 00 02 01 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 1) goto L_078FBC (else fallthrough; alternate target L_078F4A)
L_078F4A:
  016A: 5b 00 60 00 00 00 16 00 00 00 02 00 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 4) goto L_078FAA (else fallthrough; alternate target L_078F60)
L_078F60:
  0180: af 00 36 00 00 00 04 e6 07 00 00 02 00 14 00 00 01 02 00 00 00 14 06 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[2] * 2*4) = ARRAY_GET(7929, l[0], 0)
  01B6: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  01C4: 68 00 18 00 00 00                          JMP            ; goto L_078FBC
L_078FAA:
  01CA: af 00 12 00 00 00 04 01 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 2
L_078FBC:
  01DC: 5b 00 d2 00 00 00 16 00 00 00 02 01 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 2) goto L_07908E (else fallthrough; alternate target L_078FD2)
L_078FD2:
  01F2: 5b 00 66 00 00 00 16 00 00 00 02 ff 13 00 00 01 04 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 4) goto L_079038 (else fallthrough; alternate target L_078FE8)
L_078FE8:
  0208: af 00 3c 00 00 00 04 e6 07 00 00 02 ff 13 00 00 01 02 00 00 00 14 01 01 00 00 00 12 06 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + (l[1] * 2 + 1)*4) = ARRAY_GET(7929, l[0], 0)
  0244: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0252: 68 00 5c 00 00 00                          JMP            ; goto L_07908E
L_079038:
  0258: af 00 36 00 00 00 04 e6 07 00 00 02 00 14 00 00 01 02 00 00 00 14 06 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[2] * 2*4) = ARRAY_GET(7929, l[0], 0)
  028E: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  029C: af 00 12 00 00 00 04 01 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1
L_07908E:
  02AE: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 01 14 00 00 02 fe 13 00 00 01 01 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[3], l[0], 1)
L_0790B8:
  02D8: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  02E6: 68 00 b6 fd ff ff                          JMP            ; goto L_078E7C
L_0790CC:
  02EC: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0790DE:
  02FE: e3 00 96 01 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_079274 (else fallthrough; alternate target L_0790F4)
L_0790F4:
  0314: 5b 00 6c 01 00 00 2e 00 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(ARRAY_GET(7929, l[0], 0) != 0) goto L_079260 (else fallthrough; alternate target L_079122)
L_079122:
  0342: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[0], 1)
  036C: 5b 00 14 01 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_079260 (else fallthrough; alternate target L_079162)
L_079162:
  0382: 5b 00 8a 00 00 00 16 00 00 00 02 00 14 00 00 02 ff 13 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= l[1]) goto L_0791EC (else fallthrough; alternate target L_079178)
L_079178:
  0398: af 00 36 00 00 00 04 e6 07 00 00 02 00 14 00 00 01 02 00 00 00 14 06 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[2] * 2*4) = ARRAY_GET(7929, l[0], 0)
  03CE: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  03DC: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 01 00 00 00 02 fe 13 00 00 01 01 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 1, l[0], 1)
  0406: 68 00 7a 00 00 00                          JMP            ; goto L_079260
L_0791EC:
  040C: af 00 3c 00 00 00 04 e6 07 00 00 02 ff 13 00 00 01 02 00 00 00 14 01 01 00 00 00 12 06 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + (l[1] * 2 + 1)*4) = ARRAY_GET(7929, l[0], 0)
  0448: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0456: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 02 00 00 00 02 fe 13 00 00 01 01 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 2, l[0], 1)
L_079260:
  0480: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  048E: 68 00 70 fe ff ff                          JMP            ; goto L_0790DE
L_079274:
  0494: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_079286:
  04A6: e3 00 d6 02 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_07955C (else fallthrough; alternate target L_07929C)
L_07929C:
  04BC: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_07930E (else fallthrough; alternate target L_0792C0)
L_0792C0:
  04E0: af 00 18 00 00 00 04 02 14 00 00 04 e6 07 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2022] + (1)*4)
  04F8: af 00 1e 00 00 00 04 e6 07 00 00 01 01 00 00 00 06 04 e6 07 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 1*4) = *(uint32_t*)(&g[2022] + (3)*4)
  0516: af 00 18 00 00 00 04 e6 07 00 00 01 03 00 00 00 06 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 3*4) = l[4]
L_07930E:
  052E: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_079380 (else fallthrough; alternate target L_079332)
L_079332:
  0552: af 00 18 00 00 00 04 02 14 00 00 04 e6 07 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2022] + (0)*4)
  056A: af 00 1e 00 00 00 04 e6 07 00 00 01 00 00 00 00 06 04 e6 07 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 0*4) = *(uint32_t*)(&g[2022] + (2)*4)
  0588: af 00 18 00 00 00 04 e6 07 00 00 01 02 00 00 00 06 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 2*4) = l[4]
L_079380:
  05A0: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_0793F2 (else fallthrough; alternate target L_0793A4)
L_0793A4:
  05C4: af 00 18 00 00 00 04 02 14 00 00 04 e6 07 00 00 01 04 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2022] + (4)*4)
  05DC: af 00 1e 00 00 00 04 e6 07 00 00 01 04 00 00 00 06 04 e6 07 00 00 01 06 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 4*4) = *(uint32_t*)(&g[2022] + (6)*4)
  05FA: af 00 18 00 00 00 04 e6 07 00 00 01 06 00 00 00 06 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 6*4) = l[4]
L_0793F2:
  0612: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_079464 (else fallthrough; alternate target L_079416)
L_079416:
  0636: af 00 18 00 00 00 04 02 14 00 00 04 e6 07 00 00 01 05 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2022] + (5)*4)
  064E: af 00 1e 00 00 00 04 e6 07 00 00 01 05 00 00 00 06 04 e6 07 00 00 01 07 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 5*4) = *(uint32_t*)(&g[2022] + (7)*4)
  066C: af 00 18 00 00 00 04 e6 07 00 00 01 07 00 00 00 06 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 7*4) = l[4]
L_079464:
  0684: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_0794D6 (else fallthrough; alternate target L_079488)
L_079488:
  06A8: af 00 18 00 00 00 04 02 14 00 00 04 e6 07 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2022] + (2)*4)
  06C0: af 00 1e 00 00 00 04 e6 07 00 00 01 02 00 00 00 06 04 e6 07 00 00 01 06 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 2*4) = *(uint32_t*)(&g[2022] + (6)*4)
  06DE: af 00 18 00 00 00 04 e6 07 00 00 01 06 00 00 00 06 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 6*4) = l[4]
L_0794D6:
  06F6: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_079548 (else fallthrough; alternate target L_0794FA)
L_0794FA:
  071A: af 00 18 00 00 00 04 02 14 00 00 04 e6 07 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2022] + (3)*4)
  0732: af 00 1e 00 00 00 04 e6 07 00 00 01 03 00 00 00 06 04 e6 07 00 00 01 07 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 3*4) = *(uint32_t*)(&g[2022] + (7)*4)
  0750: af 00 18 00 00 00 04 e6 07 00 00 01 07 00 00 00 06 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 7*4) = l[4]
L_079548:
  0768: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0776: 68 00 30 fd ff ff                          JMP            ; goto L_079286
