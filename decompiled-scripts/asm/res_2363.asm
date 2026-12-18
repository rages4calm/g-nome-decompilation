; G-NOME script resource #2363 (script ordinal 818)
; script-image virtual address (relative): 0x00043334  size: 0x174 (372 bytes)
; file offset: 0x0005C9E9   chunk: 2   fileIndex: 0
; instructions: 16  tables: 1  covered: 372/372
; embedded 0xdc table: 2 x 12 bytes at 0x00043462..0x0004347A (owner L_0433D0)

  0000: 5b 00 12 00 00 00 10 00 00 00 02 22 07 00 00 00
        ; IF_EXPR  ; if !(g[1826]) goto L_043346 (else fallthrough; alternate target L_043344)
L_043344:
  0010: a2 00                                      RETURN         ; halt / return
L_043346:
  0012: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 7e 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 126)
  0038: 5b 00 24 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_043390 (else fallthrough; alternate target L_04337E)
L_04337E:
  004A: af 00 12 00 00 00 04 fe 13 00 00 02 cd 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[973]
L_043390:
  005C: 5b 00 18 01 00 00 10 00 00 00 02 2d 07 00 00 00
        ; IF_EXPR  ; if !(g[1837]) goto L_0434A8 (else fallthrough; alternate target L_0433A0)
L_0433A0:
  006C: 5b 00 f2 00 00 00 1e 00 00 00 01 37 09 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(script_2359(l[0])) goto L_043492 (else fallthrough; alternate target L_0433BE)
L_0433BE:
  008A: 5b 00 bc 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_04347A (else fallthrough; alternate target L_0433D0)
L_0433D0:
  009C: db 00 16 00 00 00 92 00 00 00 aa 00 00 00 02 00 02 2d 07 00 00 00
        ; SWITCH_EXPR  ; switch, 2 cases; table @0x43462; default -> L_04347A
L_0433E6:
  00B2: af 00 38 00 00 00 01 d4 01 00 00 01 31 09 00 00 01 98 3a 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2353, 15000, 0, 0, 2218, 2000, 1)
  00EA: 68 00 5c 00 00 00                          JMP            ; goto L_04347A
L_043424:
  00F0: af 00 38 00 00 00 01 d4 01 00 00 01 34 09 00 00 01 98 3a 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 01 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2356, 15000, 0, 0, 2218, 2000, 1)
  0128: 68 00 1e 00 00 00                          JMP            ; goto L_04347A
; --- embedded switch table: 2 records x 12 bytes ---
  012E: dc 00 01 00 00 00 16 00 00 00 00 00  .dc_table value=1 (1), target=L_043478, flag=0, pad=0
  013A: dc 00 02 00 00 00 54 00 00 00 00 00  .dc_table value=2 (2), target=L_0434C2, flag=0, pad=0
L_04347A:
  0146: c4 00 0a 00 00 00 3c 09 00 00 10 27 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=10, a1=2364, a2=10000, arg4=0);
  0158: 68 00 1c 00 00 00                          JMP            ; goto L_0434A8
L_043492:
  015E: af 00 16 00 00 00 01 3a 09 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2362()
