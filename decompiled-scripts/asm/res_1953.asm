; G-NOME script resource #1953 (script ordinal 450)
; script-image virtual address (relative): 0x000229C2  size: 0x220 (544 bytes)
; file offset: 0x0003C077   chunk: 1   fileIndex: 0
; instructions: 30  tables: 0  covered: 544/544

  0000: 5b 00 38 00 00 00 16 00 00 00 02 11 07 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1809] == 2) goto L_0229FA (else fallthrough; alternate target L_0229D8)
L_0229D8:
  0016: af 00 1a 00 00 00 01 dd 01 00 00 01 01 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPauseAudio(1)
  0030: d2 00 00 00                                AUDIO_STOP_CD  ; AUDIO_STOP_CD();
  0034: 39 00                                      END_GAME_PROMPT ; END_GAME_PROMPT();
  0036: a2 00                                      RETURN         ; halt / return
L_0229FA:
  0038: 5b 00 fc 00 00 00 1c 00 00 00 02 11 07 00 00 26 09 00 00 00 02 d2 03 00 00 1e 00 00
        ; IF_EXPR  ; if !(g[1809] || g[978]) goto L_022AF6 (else fallthrough; alternate target L_022A16)
L_022A16:
  0054: 5b 00 5a 00 00 00 10 00 00 00 02 cd 03 00 00 00
        ; IF_EXPR  ; if !(g[973]) goto L_022A70 (else fallthrough; alternate target L_022A26)
L_022A26:
  0064: af 00 16 00 00 00 01 c9 04 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  007A: af 00 1a 00 00 00 01 4b 01 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_331(g[973])
  0094: af 00 1a 00 00 00 01 c6 04 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1222(g[973])
L_022A70:
  00AE: 5b 00 28 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_022A98 (else fallthrough; alternate target L_022A80)
L_022A80:
  00BE: af 00 12 00 00 00 04 35 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1845] = 1
  00D0: 68 00 2e 00 00 00                          JMP            ; goto L_022AC0
L_022A98:
  00D6: 5b 00 28 00 00 00 16 00 00 00 02 35 07 00 00 01 03 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[1845] != 3) goto L_022AC0 (else fallthrough; alternate target L_022AAE)
L_022AAE:
  00EC: af 00 12 00 00 00 04 35 07 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1845] = 2
L_022AC0:
  00FE: af 00 1a 00 00 00 01 49 01 00 00 01 01 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Pause3D(1)
  0118: af 00 16 00 00 00 01 41 09 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2369()
  012E: 68 00 f2 00 00 00                          JMP            ; goto L_022BE2
L_022AF6:
  0134: 5b 00 2e 00 00 00 10 00 00 00 02 0f 07 00 00 00
        ; IF_EXPR  ; if !(g[1807]) goto L_022B24 (else fallthrough; alternate target L_022B06)
L_022B06:
  0144: af 00 16 00 00 00 01 87 07 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1927()
  015A: a2 00                                      RETURN         ; halt / return
  015C: 68 00 c4 00 00 00                          JMP            ; goto L_022BE2
L_022B24:
  0162: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 01 47 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 71) goto L_022B52 (else fallthrough; alternate target L_022B3A)
L_022B3A:
  0178: af 00 12 00 00 00 04 11 07 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1809] = 2
  018A: 68 00 18 00 00 00                          JMP            ; goto L_022B64
L_022B52:
  0190: af 00 12 00 00 00 04 11 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1809] = 1
L_022B64:
  01A2: af 00 16 00 00 00 01 57 01 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_343()
  01B8: af 00 2a 00 00 00 01 4e 01 00 00 01 83 00 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(131, 1, 1, 0)
  01E2: af 00 1a 00 00 00 01 fe 09 00 00 01 04 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(4)
  01FC: af 00 24 00 00 00 01 ce 00 00 00 01 ce 07 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1998, 18, 0)
