; G-NOME script resource #2246 (script ordinal 721)
; script-image virtual address (relative): 0x00039F42  size: 0x8C (140 bytes)
; file offset: 0x000535F7   chunk: 2   fileIndex: 0
; instructions: 7  tables: 0  covered: 140/140

  0000: 5b 00 30 00 00 00 18 00 00 00 02 24 07 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(g[1828] == -1) goto L_039F72 (else fallthrough; alternate target L_039F5A)
L_039F5A:
  0018: c4 00 09 00 00 00 c7 08 00 00 64 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=9, a1=2247, a2=100, arg4=0);
  002A: 68 00 62 00 00 00                          JMP            ; goto L_039FCE
L_039F72:
  0030: af 00 12 00 00 00 04 24 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1828] = 1
  0042: 5b 00 38 00 00 00 18 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[1] > -1) goto L_039FBC (else fallthrough; alternate target L_039F9C)
L_039F9C:
  005A: af 00 20 00 00 00 01 7e 20 00 00 02 ff 13 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(l[1], 2)
L_039FBC:
  007A: c4 00 09 00 00 00 c5 08 00 00 fe 13 00 00 01 00 01 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=9, a1=2245, a2=l[0], arg4=0);
