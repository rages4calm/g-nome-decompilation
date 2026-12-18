; G-NOME script resource #6344 (script ordinal 1471)
; script-image virtual address (relative): 0x00085426  size: 0x1D4 (468 bytes)
; file offset: 0x0009EADB   chunk: 5   fileIndex: 0
; instructions: 20  tables: 0  covered: 468/468

  0000: af 00 14 00 00 00 04 00 14 00 00 02 ff 13 00 00 05 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(l[1])
  0014: 5b 00 66 01 00 00 4a 00 00 00 02 00 14 00 00 01 00 00 00 00 17 26 0f 00 00 00 02 00 14 00 00 01 05 00 00 00 17 1e 26 0f 00 00 00 02 00 14 00 00 01 02 00 00 00 17 1e 26 0f 00 00 00 02 00 14 00 00 01 01 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[2] == 0 || l[2] == 5 || l[2] == 2 || l[2] == 1) goto L_0855A0 (else fallthrough; alternate target L_085484)
L_085484:
  005E: d9 00 10 1b 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6928, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0070: 5b 00 4e 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_0854E4 (else fallthrough; alternate target L_0854AC)
L_0854AC:
  0086: c0 00 0d 00 00 00 b7 85 00 00 01 00 00 00 0d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(13), dest="CTRL %s" /* STR 0x85b7 = key4+0x5b7 */, args=[dynstr(13)]);
  00B8: 68 00 aa 00 00 00                          JMP            ; goto L_085588
L_0854E4:
  00BE: 5b 00 a4 00 00 00 16 00 00 00 02 00 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 2) goto L_085588 (else fallthrough; alternate target L_0854FA)
L_0854FA:
  00D4: 5b 00 5c 00 00 00 44 00 00 00 02 fe 13 00 00 01 41 00 00 00 1a 02 fe 13 00 00 01 5a 00 00 00 18 1f 26 20 00 00 00 02 fe 13 00 00 01 30 00 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 01 39 00 00 00 18 1d 1e 00
        ; IF_EXPR  ; if !(l[0] >= 65 & l[0] <= 90 || l[0] >= 48 && l[0] <= 57) goto L_085556 (else fallthrough; alternate target L_08553E)
L_08553E:
  0118: af 00 12 00 00 00 02 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(l[1]) = 0
  012A: 68 00 38 00 00 00                          JMP            ; goto L_085588
L_085556:
  0130: c0 00 0d 00 00 00 bf 85 00 00 01 00 00 00 0d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(13), dest="SHFT %s" /* STR 0x85bf = key4+0x5bf */, args=[dynstr(13)]);
L_085588:
  0162: c2 00 30 08 00 00 00 00 00 00 0d 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
  0174: 68 00 5c 00 00 00                          JMP            ; goto L_0855F6
L_0855A0:
  017A: 5b 00 2e 00 00 00 16 00 00 00 02 00 14 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 3) goto L_0855CE (else fallthrough; alternate target L_0855B6)
L_0855B6:
  0190: d9 00 11 1b 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6929, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  01A2: 68 00 2e 00 00 00                          JMP            ; goto L_0855F6
L_0855CE:
  01A8: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 4) goto L_0855F6 (else fallthrough; alternate target L_0855E4)
L_0855E4:
  01BE: d9 00 12 1b 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6930, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
L_0855F6:
  01D0: 02 00                                      NOP            ; nop();
  01D2: 02 00                                      NOP            ; nop();
