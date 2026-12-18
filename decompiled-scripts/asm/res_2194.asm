; G-NOME script resource #2194 (script ordinal 686)
; script-image virtual address (relative): 0x00034630  size: 0x12E (302 bytes)
; file offset: 0x0004DCE5   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 302/302

  0000: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 2a 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 42)
  0026: 5b 00 42 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 100) goto L_034698 (else fallthrough; alternate target L_034680)
L_034680:
  0050: af 00 12 00 00 00 04 ff 13 00 00 01 1e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 30
  0062: 68 00 18 00 00 00                          JMP            ; goto L_0346AA
L_034698:
  0068: af 00 12 00 00 00 04 ff 13 00 00 01 2f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 47
L_0346AA:
  007A: 5b 00 9a 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[0] > 0) goto L_034744 (else fallthrough; alternate target L_0346C0)
L_0346C0:
  0090: af 00 2a 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 2a 00 00 00 02 fe 13 00 00 01 03 00 00 00 13 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 42, l[0] - 3)
  00BA: af 00 42 00 00 00 01 02 01 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 02 00 00 00 14 12 02 fe 13 00 00 01 0c 00 00 00 14 0f 0d 02 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: AttachCamera(g[973], 0, 0, l[1] + l[0] * 2, -(l[0] * 12))
  00FC: c4 00 06 00 00 00 92 08 00 00 28 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=6, a1=2194, a2=40, arg4=0);
  010E: 68 00 20 00 00 00                          JMP            ; goto L_03475E
L_034744:
  0114: af 00 1a 00 00 00 01 7b 08 00 00 01 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2171(1)
