; G-NOME script resource #5997 (script ordinal 1399)
; script-image virtual address (relative): 0x0007DB18  size: 0x15C (348 bytes)
; file offset: 0x000971CD   chunk: 5   fileIndex: 0
; instructions: 18  tables: 0  covered: 348/348

  0000: af 00 1a 00 00 00 01 e2 00 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SET_FLAG_94DD(0)
  001A: af 00 1a 00 00 00 01 eb 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(0)
  0034: af 00 20 00 00 00 01 e5 01 00 00 01 00 00 00 00 02 d1 03 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: EnableJoystick(0, g[977])
  0054: 3d 00 02 00 00 00                          FADE_IN        ; FADE_IN(percent=2);
  005A: 9c 00 fe 13 00 00 d5 84 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=l[0], key="OldEntry" /* STR 0x84d5 = key4+0x4d5 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  006A: 9c 00 1e 08 00 00 de 84 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=g[2078], key="Joystick" /* STR 0x84de = key4+0x4de */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  007A: 9c 00 42 08 00 00 e7 84 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=g[2114], key="Difficulty" /* STR 0x84e7 = key4+0x4e7 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  008A: 9c 00 44 08 00 00 f2 84 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=g[2116], key="Sound" /* STR 0x84f2 = key4+0x4f2 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  009A: 9c 00 43 08 00 00 f8 84 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=g[2115], key="CDMusic" /* STR 0x84f8 = key4+0x4f8 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  00AA: 9c 00 45 08 00 00 00 85 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=g[2117], key="Detail" /* STR 0x8500 = key4+0x500 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  00BA: 9c 00 7c 09 00 00 07 85 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=g[2428], key="PdaMNum" /* STR 0x8507 = key4+0x507 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  00CA: 9c 00 1f 08 00 00 0f 85 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=g[2079], key="TriviaOff" /* STR 0x850f = key4+0x50f */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  00DA: 9c 00 20 08 00 00 19 85 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=g[2080], key="ChatOff" /* STR 0x8519 = key4+0x519 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  00EA: 5b 00 28 00 00 00 16 00 00 00 02 45 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2117] == 0) goto L_07DC2A (else fallthrough; alternate target L_07DC18)
L_07DC18:
  0100: af 00 12 00 00 00 04 45 08 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2117] = 2
L_07DC2A:
  0112: af 00 1a 00 00 00 01 49 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Pause3D(0)
  012C: af 00 1a 00 00 00 01 ea 01 00 00 01 cb 20 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPauseScript(8395)
  0146: af 00 16 00 00 00 01 0a 00 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_10()
