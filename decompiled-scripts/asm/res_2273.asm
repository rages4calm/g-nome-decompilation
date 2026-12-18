; G-NOME script resource #2273 (script ordinal 737)
; script-image virtual address (relative): 0x0003B01C  size: 0x15A (346 bytes)
; file offset: 0x000546D1   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 346/346

  0000: 5b 00 72 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 75 00 00 00 0d 02 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 117))) goto L_03B08E (else fallthrough; alternate target L_03B040)
L_03B040:
  0024: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 74 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 116, 0)
  0048: 5b 00 2a 00 00 00 10 00 00 00 02 e5 03 00 00 00
        ; IF_EXPR  ; if !(g[997]) goto L_03B08E (else fallthrough; alternate target L_03B074)
L_03B074:
  0058: af 00 1a 00 00 00 02 e5 03 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[997], l[0])
L_03B08E:
  0072: 5b 00 36 00 00 00 1c 00 00 00 02 ff 13 00 00 10 27 09 00 00 00 02 d6 03 00 00 1d 00
        ; IF_EXPR  ; if !(!(l[1]) && g[982]) goto L_03B0C4 (else fallthrough; alternate target L_03B0AA)
L_03B0AA:
  008E: af 00 1a 00 00 00 01 d9 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2265(l[0])
L_03B0C4:
  00A8: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8e 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 142, 0)
  00CC: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 02 00 00 00 02 00 00 00 01 02 00 00 00 1c 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 115) != 2) goto L_03B136 (else fallthrough; alternate target L_03B112)
L_03B112:
  00F6: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 64 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 100, 1)
L_03B136:
  011A: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_03B176 (else fallthrough; alternate target L_03B14C)
L_03B14C:
  0130: af 00 2a 00 00 00 01 4e 01 00 00 01 cb 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(203, 1, 1, 1)
