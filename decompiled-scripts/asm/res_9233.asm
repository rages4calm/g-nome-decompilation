; G-NOME script resource #9233 (script ordinal 2198)
; script-image virtual address (relative): 0x000EC48C  size: 0x4A (74 bytes)
; file offset: 0x00105B41   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 74/74

  0000: 5b 00 38 00 00 00 1c 00 00 00 02 4c 07 00 00 02 bf 09 00 00 13 01 b0 04 00 00 1b 00
        ; IF_EXPR  ; if !(g[1868] - g[2495] > 1200) goto L_0EC4C4 (else fallthrough; alternate target L_0EC4A8)
L_0EC4A8:
  001C: af 00 16 00 00 00 01 c8 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2248()
  0032: 68 00 18 00 00 00                          JMP            ; goto L_0EC4D6
L_0EC4C4:
  0038: c4 00 0f 00 00 00 11 24 00 00 10 27 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=15, a1=9233, a2=10000, arg4=0);
