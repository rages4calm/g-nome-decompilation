; G-NOME script resource #22 (script ordinal 22)
; script-image virtual address (relative): 0x00001C96  size: 0x12E (302 bytes)
; file offset: 0x0001B34B   chunk: 0   fileIndex: 0
; instructions: 16  tables: 0  covered: 302/302

  0000: af 00 12 00 00 00 04 00 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 2
L_001CA8:
  0012: e3 00 ee 00 00 00 16 00 00 00 02 00 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 100) goto L_001D96 (else fallthrough; alternate target L_001CBE)
L_001CBE:
  0028: 5b 00 4a 00 00 00 28 00 00 00 02 fe 13 00 00 02 00 14 00 00 03 27 10 00 00 00 02 ff 13 00 00 02 00 14 00 00 03 10 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[0] + (l[2])*4) && !(*(uint32_t*)(l[1] + (l[2])*4))) goto L_001D08 (else fallthrough; alternate target L_001CE6)
L_001CE6:
  0050: af 00 1a 00 00 00 01 f2 00 00 00 02 00 14 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: RESOURCE_FILE_RESTORE(l[2])
  006A: 02 00                                      NOP            ; nop();
  006C: 68 00 80 00 00 00                          JMP            ; goto L_001D82
L_001D08:
  0072: 5b 00 50 00 00 00 28 00 00 00 02 fe 13 00 00 02 00 14 00 00 03 10 27 0f 00 00 00 02 ff 13 00 00 02 00 14 00 00 03 1d 00
        ; IF_EXPR  ; if !(!(*(uint32_t*)(l[0] + (l[2])*4)) && *(uint32_t*)(l[1] + (l[2])*4)) goto L_001D58 (else fallthrough; alternate target L_001D30)
L_001D30:
  009A: af 00 20 00 00 00 01 e8 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: RESOURCE_FILE_COPY_TO_PATH(l[2], 0)
  00BA: 02 00                                      NOP            ; nop();
  00BC: 68 00 30 00 00 00                          JMP            ; goto L_001D82
L_001D58:
  00C2: 5b 00 2a 00 00 00 28 00 00 00 02 fe 13 00 00 02 00 14 00 00 03 27 0f 00 00 00 02 ff 13 00 00 02 00 14 00 00 03 1d 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[0] + (l[2])*4) && *(uint32_t*)(l[1] + (l[2])*4)) goto L_001D82 (else fallthrough; alternate target L_001D80)
L_001D80:
  00EA: 02 00                                      NOP            ; nop();
L_001D82:
  00EC: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00FA: 68 00 18 ff ff ff                          JMP            ; goto L_001CA8
L_001D96:
  0100: af 00 14 00 00 00 04 ae 04 00 00 02 ae 04 00 00 10 08 00 00
        ; EVAL_EXPR  ; eval: g[1198] = !(g[1198])
  0114: af 00 1a 00 00 00 01 13 00 00 00 01 00 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_19(0)
