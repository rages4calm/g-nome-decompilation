; G-NOME script resource #9347 (script ordinal 2257)
; script-image virtual address (relative): 0x000EFD4A  size: 0x19A (410 bytes)
; file offset: 0x001093FF   chunk: 9   fileIndex: 0
; instructions: 18  tables: 0  covered: 410/410

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0EFD78 (else fallthrough; alternate target L_0EFD60)
L_0EFD60:
  0016: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  0028: 68 00 90 00 00 00                          JMP            ; goto L_0EFE02
L_0EFD78:
  002E: 5b 00 8a 00 00 00 1c 00 00 00 02 fe 13 00 00 04 4d 01 00 00 01 00 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[333] + (0)*4)) goto L_0EFE02 (else fallthrough; alternate target L_0EFD94)
L_0EFD94:
  004A: 5b 00 2a 00 00 00 12 00 00 00 02 ca 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2506])) goto L_0EFDBE (else fallthrough; alternate target L_0EFDA6)
L_0EFDA6:
  005C: af 00 12 00 00 00 04 ca 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2506] = 1
  006E: 68 00 4a 00 00 00                          JMP            ; goto L_0EFE02
L_0EFDBE:
  0074: af 00 24 00 00 00 01 54 01 00 00 02 c9 09 00 00 01 05 00 00 00 01 a0 0f 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(g[2505], 5, 4000)
  0098: af 00 20 00 00 00 01 c6 08 00 00 01 10 27 00 00 01 01 00 00 00 0f 0e 01 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(10000, -1)
L_0EFE02:
  00B8: 5b 00 84 00 00 00 16 00 00 00 02 fe 13 00 00 02 59 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[345]) goto L_0EFE86 (else fallthrough; alternate target L_0EFE18)
L_0EFE18:
  00CE: 5b 00 2a 00 00 00 12 00 00 00 02 ca 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2506])) goto L_0EFE42 (else fallthrough; alternate target L_0EFE2A)
L_0EFE2A:
  00E0: af 00 12 00 00 00 04 ca 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2506] = 1
  00F2: 68 00 4a 00 00 00                          JMP            ; goto L_0EFE86
L_0EFE42:
  00F8: af 00 24 00 00 00 01 54 01 00 00 02 c9 09 00 00 01 05 00 00 00 01 a0 0f 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(g[2505], 5, 4000)
  011C: af 00 20 00 00 00 01 c6 08 00 00 01 10 27 00 00 01 01 00 00 00 0f 0e 01 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(10000, -1)
L_0EFE86:
  013C: 5b 00 5e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 00 00 00 00 03 17 26 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[13] + (0)*4) || l[0] == g[2]) goto L_0EFEE4 (else fallthrough; alternate target L_0EFEB4)
L_0EFEB4:
  016A: af 00 16 00 00 00 01 57 01 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_343()
  0180: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
