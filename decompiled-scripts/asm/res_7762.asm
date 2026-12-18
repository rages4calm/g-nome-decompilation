; G-NOME script resource #7762 (script ordinal 1687)
; script-image virtual address (relative): 0x000AF990  size: 0x144 (324 bytes)
; file offset: 0x000C9045   chunk: 7   fileIndex: 0
; instructions: 19  tables: 0  covered: 324/324

  0000: 5b 00 26 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0AF9B6 (else fallthrough; alternate target L_0AF9A0)
L_0AF9A0:
  0010: af 00 16 00 00 00 01 9f 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8351()
L_0AF9B6:
  0026: 5b 00 36 00 00 00 16 00 00 00 02 24 09 00 00 01 0b 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2340] >= 11) goto L_0AF9EC (else fallthrough; alternate target L_0AF9CC)
L_0AF9CC:
  003C: af 00 20 00 00 00 04 25 09 00 00 01 51 1e 00 00 02 25 09 00 00 0e 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2341] = script_7761(g[2341])
L_0AF9EC:
  005C: af 00 20 00 00 00 04 26 09 00 00 01 51 1e 00 00 02 26 09 00 00 0e 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2342] = script_7761(g[2342])
  007C: d9 00 c7 1e 00 00 00 00 00 00 26 09 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7879, callback=0, index_var=g[2342], call_on_wrap=0, increment=0);
  008E: c2 00 bd 08 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(30), formatted=0);
  00A0: 5b 00 22 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0AFA52 (else fallthrough; alternate target L_0AFA40)
L_0AFA40:
  00B0: c3 00 bd 08 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2237], value=172);
  00BC: 68 00 12 00 00 00                          JMP            ; goto L_0AFA5E
L_0AFA52:
  00C2: c3 00 bd 08 00 00 73 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2237], value=115);
L_0AFA5E:
  00CE: d9 00 df 1e 00 00 00 00 00 00 26 09 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7903, callback=0, index_var=g[2342], call_on_wrap=0, increment=0);
  00E0: c2 00 bd 08 00 00 00 00 00 00 1f 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2237], value=0, fmt=dynstr(31), formatted=0);
  00F2: 5b 00 22 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0AFAA4 (else fallthrough; alternate target L_0AFA92)
L_0AFA92:
  0102: c3 00 bd 08 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2237], value=172);
  010E: 68 00 12 00 00 00                          JMP            ; goto L_0AFAB0
L_0AFAA4:
  0114: c3 00 bd 08 00 00 73 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2237], value=115);
L_0AFAB0:
  0120: af 00 0e 00 00 00 04 24 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2340]))++
  012E: af 00 16 00 00 00 01 50 1e 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7760()
