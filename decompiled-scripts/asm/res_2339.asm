; G-NOME script resource #2339 (script ordinal 800)
; script-image virtual address (relative): 0x00041DDE  size: 0x478 (1144 bytes)
; file offset: 0x0005B493   chunk: 2   fileIndex: 0
; instructions: 35  tables: 1  covered: 1144/1144
; embedded 0xdc table: 3 x 12 bytes at 0x000421F4..0x00042218 (owner L_041F2A)

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0038: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  004A: af 00 12 00 00 00 04 07 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 0
  005C: 5b 00 88 00 00 00 3e 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 cd 03 00 00 0e 0a 00 00 00 02 00 00 00 10 27 17 00 00 00 01 37 09 00 00 02 fe 13 00 00 0e 0a 00 00 00 01 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(!(script_2080(l[0], g[973])) && script_2359(l[0])) goto L_041EC2 (else fallthrough; alternate target L_041E78)
L_041E78:
  009A: af 00 1a 00 00 00 01 a1 01 00 00 02 fe 13 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(l[0])
  00B4: af 00 2e 00 00 00 01 29 09 00 00 02 fe 13 00 00 02 cd 03 00 00 01 01 00 00 00 01 64 00 00 00 01 c8 00 00 00 0e 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2345(l[0], g[973], 1, 100, 200)
  00E2: a2 00                                      RETURN         ; halt / return
L_041EC2:
  00E4: 5b 00 5c 03 00 00 18 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[1] > -1) goto L_04221E (else fallthrough; alternate target L_041EDA)
L_041EDA:
  00FC: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[1], 0)
  0126: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3b 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 59)
  014C: db 00 16 00 00 00 ca 02 00 00 ee 02 00 00 03 00 02 00 14 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x421f4; default -> L_042218
L_041F40:
  0162: af 00 2a 00 00 00 04 01 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = getTaskField(l[0], l[1], 3)
  018C: 5b 00 e6 01 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_042150 (else fallthrough; alternate target L_041F7A)
L_041F7A:
  019C: 5b 00 64 00 00 00 24 00 00 00 01 20 08 00 00 02 01 14 00 00 02 fe 13 00 00 0e 0a 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(l[3], l[0]))) goto L_041FDE (else fallthrough; alternate target L_041F9E)
L_041F9E:
  01C0: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  01E0: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  01FA: 68 00 78 01 00 00                          JMP            ; goto L_042150
L_041FDE:
  0200: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 01 14 00 00 01 3b 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[3], 59)
  0226: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 0c 09 00 00 02 04 14 00 00 02 05 14 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(2316, l[6], l[7])
  0250: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 0d 09 00 00 02 04 14 00 00 02 05 14 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(2317, l[6], l[7])
  027A: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 108)
  02A0: af 00 2c 00 00 00 04 07 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 12 00 00 00 0d 0a 00 00 00 02 00 00 00 01 64 00 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = GetProperty(l[0], 18) / 100
  02CC: 5b 00 82 00 00 00 58 00 00 00 02 02 14 00 00 01 14 00 00 00 1b 27 2e 00 00 00 02 4c 07 00 00 02 03 14 00 00 13 01 17 01 00 00 02 fe 13 00 00 01 12 00 00 00 0d 0a 00 00 00 02 00 00 00 01 64 00 00 00 15 18 1d 27 0f 00 00 00 02 06 14 00 00 01 e8 03 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[4] > 20 && g[1868] - l[5] <= GetProperty(l[0], 18) / 100 && l[8] < 1000) goto L_04212C (else fallthrough; alternate target L_042102)
L_042102:
  0324: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3f 00 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 63, 1)
  0348: 68 00 2a 00 00 00                          JMP            ; goto L_042150
L_04212C:
  034E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3f 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 63, 0)
L_042150:
  0372: 68 00 c8 00 00 00                          JMP            ; goto L_042218
L_042156:
  0378: af 00 2a 00 00 00 04 01 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = getTaskField(l[0], l[1], 3)
  03A2: 5b 00 6e 00 00 00 34 00 00 00 02 01 14 00 00 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 0a 00 00 00 02 00 00 00 01 88 13 00 00 1b 1d 00
        ; IF_EXPR  ; if !(l[3] && GetProperty(l[0], 108) > 5000) goto L_0421EE (else fallthrough; alternate target L_0421B4)
L_0421B4:
  03D6: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  03F6: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
L_0421EE:
  0410: 68 00 2a 00 00 00                          JMP            ; goto L_042218
; --- embedded switch table: 3 records x 12 bytes ---
  0416: dc 00 e3 07 00 00 16 00 00 00 00 00  .dc_table value=2019 (2019), target=L_04220A, flag=0, pad=0
  0422: dc 00 e9 07 00 00 2c 02 00 00 00 00  .dc_table value=2025 (2025), target=L_04242C, flag=0, pad=0
  042E: dc 00 eb 07 00 00 2c 02 00 00 00 00  .dc_table value=2027 (2027), target=L_042438, flag=0, pad=0
L_042218:
  043A: 68 00 3e 00 00 00                          JMP            ; goto L_042256
L_04221E:
  0440: af 00 38 00 00 00 01 2b 09 00 00 02 fe 13 00 00 01 01 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 0a 00 00 00 02 00 00 00 0e 0a 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(l[0], 1, GetProperty(l[0], 40))
