; G-NOME script resource #2560 (script ordinal 876)
; script-image virtual address (relative): 0x0004BDCE  size: 0x15E (350 bytes)
; file offset: 0x00065483   chunk: 3   fileIndex: 0
; instructions: 18  tables: 0  covered: 350/350

  0000: 5b 00 1e 00 00 00 1c 00 00 00 02 fe 13 00 00 10 26 09 00 00 00 02 40 09 00 00 1e 00
        ; IF_EXPR  ; if !(!(l[0]) || g[2368]) goto L_04BDEC (else fallthrough; alternate target L_04BDEA)
L_04BDEA:
  001C: a2 00                                      RETURN         ; halt / return
L_04BDEC:
  001E: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 0)
  0044: 5b 00 3c 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 126)) goto L_04BE4E (else fallthrough; alternate target L_04BE36)
L_04BE36:
  0068: af 00 12 00 00 00 04 00 14 00 00 01 0c 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 12
  007A: 68 00 ca 00 00 00                          JMP            ; goto L_04BF12
L_04BE4E:
  0080: 5b 00 2e 00 00 00 16 00 00 00 02 ff 13 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 100) goto L_04BE7C (else fallthrough; alternate target L_04BE64)
L_04BE64:
  0096: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  00A8: 68 00 9c 00 00 00                          JMP            ; goto L_04BF12
L_04BE7C:
  00AE: 5b 00 2e 00 00 00 16 00 00 00 02 ff 13 00 00 01 c8 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 200) goto L_04BEAA (else fallthrough; alternate target L_04BE92)
L_04BE92:
  00C4: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  00D6: 68 00 6e 00 00 00                          JMP            ; goto L_04BF12
L_04BEAA:
  00DC: 5b 00 40 00 00 00 28 00 00 00 02 ff 13 00 00 01 dd 00 00 00 17 26 0f 00 00 00 02 ff 13 00 00 01 e0 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[1] == 221 || l[1] == 224) goto L_04BEEA (else fallthrough; alternate target L_04BED2)
L_04BED2:
  0104: af 00 12 00 00 00 04 00 14 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 3
  0116: 68 00 2e 00 00 00                          JMP            ; goto L_04BF12
L_04BEEA:
  011C: 5b 00 28 00 00 00 16 00 00 00 02 ff 13 00 00 01 e7 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 231) goto L_04BF12 (else fallthrough; alternate target L_04BF00)
L_04BF00:
  0132: af 00 12 00 00 00 04 00 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 2
L_04BF12:
  0144: af 00 1a 00 00 00 01 fe 09 00 00 02 00 14 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(l[2])
