; G-NOME script resource #2567 (script ordinal 883)
; script-image virtual address (relative): 0x0004C288  size: 0x7A (122 bytes)
; file offset: 0x0006593D   chunk: 3   fileIndex: 0
; instructions: 6  tables: 0  covered: 122/122

  0000: 5b 00 44 00 00 00 22 00 00 00 02 cb 03 00 00 27 0f 00 00 00 04 a3 03 00 00 02 cb 03 00 00 03 1d 00 00
        ; IF_EXPR  ; if !(g[971] && *(uint32_t*)(&g[931] + (g[971])*4)) goto L_04C2CC (else fallthrough; alternate target L_04C2AA)
L_04C2AA:
  0022: af 00 1c 00 00 00 04 a3 03 00 00 02 cb 03 00 00 03 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(*(uint32_t*)(&g[931] + (g[971])*4))
  003E: 68 00 1a 00 00 00                          JMP            ; goto L_04C2E0
L_04C2CC:
  0044: af 00 14 00 00 00 04 cb 03 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[971] = -1
L_04C2E0:
  0058: 5b 00 22 00 00 00 20 00 00 00 01 08 0a 00 00 0e 00 00 00 00 00 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(script_2568() == 0) goto L_04C302 (else fallthrough; alternate target L_04C300)
L_04C300:
  0078: 39 00                                      END_GAME_PROMPT ; END_GAME_PROMPT();
