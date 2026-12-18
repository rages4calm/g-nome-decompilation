; G-NOME script resource #2373 (script ordinal 828)
; script-image virtual address (relative): 0x00043C54  size: 0x10E (270 bytes)
; file offset: 0x0005D309   chunk: 2   fileIndex: 0
; instructions: 16  tables: 0  covered: 270/270

  0000: 6d 00 0b 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=11, mode=0);
  0008: 5b 00 40 00 00 00 16 00 00 00 02 35 07 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1845] == 0) goto L_043C9C (else fallthrough; alternate target L_043C72)
L_043C72:
  001E: af 00 24 00 00 00 01 ce 00 00 00 01 5b 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2395, 18, 0)
  0042: 68 00 8e 00 00 00                          JMP            ; goto L_043D24
L_043C9C:
  0048: 5b 00 30 00 00 00 16 00 00 00 02 35 07 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1845] == 4) goto L_043CCC (else fallthrough; alternate target L_043CB2)
L_043CB2:
  005E: c4 00 0b 00 00 00 46 09 00 00 2c 01 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=11, a1=2374, a2=300, arg4=0);
  0070: a2 00                                      RETURN         ; halt / return
  0072: 68 00 5e 00 00 00                          JMP            ; goto L_043D24
L_043CCC:
  0078: 5b 00 42 00 00 00 28 00 00 00 02 35 07 00 00 01 03 00 00 00 17 27 0f 00 00 00 02 5d 08 00 00 01 16 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(g[1845] == 3 && g[2141] == 22) goto L_043D0E (else fallthrough; alternate target L_043CF4)
L_043CF4:
  00A0: c4 00 0b 00 00 00 18 24 00 00 64 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=11, a1=9240, a2=100, arg4=0);
  00B2: a2 00                                      RETURN         ; halt / return
  00B4: 68 00 1c 00 00 00                          JMP            ; goto L_043D24
L_043D0E:
  00BA: af 00 16 00 00 00 01 72 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6002()
L_043D24:
  00D0: c4 00 0b 00 00 00 42 09 00 00 2c 01 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=11, a1=2370, a2=300, arg4=0);
  00E2: 5b 00 2c 00 00 00 12 00 00 00 02 43 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2115])) goto L_043D62 (else fallthrough; alternate target L_043D48)
L_043D48:
  00F4: af 00 1a 00 00 00 01 39 01 00 00 01 12 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_313(18)
