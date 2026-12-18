; G-NOME script resource #2263 (script ordinal 727)
; script-image virtual address (relative): 0x0003A728  size: 0x126 (294 bytes)
; file offset: 0x00053DDD   chunk: 2   fileIndex: 0
; instructions: 12  tables: 0  covered: 294/294

  0000: 5b 00 ac 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_03A7D4 (else fallthrough; alternate target L_03A738)
L_03A738:
  0010: 5b 00 26 00 00 00 10 00 00 00 02 11 07 00 00 00
        ; IF_EXPR  ; if !(g[1809]) goto L_03A75E (else fallthrough; alternate target L_03A748)
L_03A748:
  0020: af 00 16 00 00 00 01 a2 07 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1954()
L_03A75E:
  0036: 71 00 d4 08 00 00 10 27 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(2260, 10000);
  0042: af 00 24 00 00 00 01 ce 00 00 00 01 d4 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2260, 18, 0)
  0066: af 00 1a 00 00 00 01 fe 09 00 00 01 0b 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(11)
  0080: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 01 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  00A6: 68 00 66 00 00 00                          JMP            ; goto L_03A834
L_03A7D4:
  00AC: af 00 20 00 00 00 01 ce 00 00 00 01 d4 08 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2260, 8)
  00CC: af 00 1a 00 00 00 01 00 0a 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2560(g[973])
  00E6: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
L_03A834:
  010C: af 00 1a 00 00 00 01 dd 01 00 00 02 fe 13 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPauseAudio(l[0])
