; G-NOME script resource #2564 (script ordinal 880)
; script-image virtual address (relative): 0x0004BFE4  size: 0x254 (596 bytes)
; file offset: 0x00065699   chunk: 3   fileIndex: 0
; instructions: 25  tables: 0  covered: 596/596

  0000: 1b 00 04 00                                SET_GAME_STATE ; SET_GAME_STATE(4);
  0004: af 00 16 00 00 00 01 83 07 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1923()
  001A: af 00 18 00 00 00 04 45 07 00 00 01 00 00 00 00 06 01 b4 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1861] + 0*4) = 2228
  0032: af 00 18 00 00 00 04 45 07 00 00 01 01 00 00 00 06 01 99 06 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1861] + 1*4) = 1689
  004A: af 00 18 00 00 00 04 45 07 00 00 01 02 00 00 00 06 01 93 06 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1861] + 2*4) = 1683
  0062: af 00 18 00 00 00 04 45 07 00 00 01 03 00 00 00 06 01 91 06 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1861] + 3*4) = 1681
  007A: af 00 18 00 00 00 04 45 07 00 00 01 04 00 00 00 06 01 07 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1861] + 4*4) = 2055
  0092: af 00 18 00 00 00 04 45 07 00 00 01 05 00 00 00 06 01 0a 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1861] + 5*4) = 2058
  00AA: af 00 18 00 00 00 04 45 07 00 00 01 06 00 00 00 06 01 ae 01 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1861] + 6*4) = 430
  00C2: 9c 00 fe 13 00 00 fe 81 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=l[0], key="DIRECTDRAW" /* STR 0x81fe = key4+0x1fe */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  00D2: af 00 12 00 00 00 04 43 07 00 00 01 80 02 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1859] = 640
  00E4: af 00 12 00 00 00 04 44 07 00 00 01 e0 01 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1860] = 480
  00F6: a4 00 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; SETUP_SCENE  ; SETUP_SCENE(op=2, arg0=0, arg1=0);
  0114: af 00 34 00 00 00 01 1f 01 00 00 01 00 00 00 00 01 00 00 00 00 02 43 07 00 00 02 44 07 00 00 01 00 00 00 00 02 fe 13 00 00 0d 01 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: Init3D(0, 0, g[1859], g[1860], 0, l[0])
  0148: af 00 1a 00 00 00 01 fe 00 00 00 01 c4 09 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: AllocObjects(2500)
  0162: af 00 16 00 00 00 01 b6 01 00 00 0d 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DestroyAllHotspots()
  0178: af 00 1a 00 00 00 01 b0 01 00 00 01 bc 02 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: AllocHotspots(700)
  0192: af 00 24 00 00 00 01 91 01 00 00 01 0c 00 00 00 01 21 00 00 00 01 0f 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: animationSetupProps(12, 33, 15)
  01B6: af 00 16 00 00 00 01 0a 0a 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2570()
  01CC: af 00 16 00 00 00 01 e3 09 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2531()
  01E2: af 00 16 00 00 00 01 ea 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2282()
  01F8: af 00 1a 00 00 00 01 13 00 00 00 01 01 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_19(1)
  0212: af 00 12 00 00 00 04 d3 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[979] = 0
  0224: af 00 1a 00 00 00 01 ea 01 00 00 01 d6 08 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPauseScript(2262)
  023E: af 00 16 00 00 00 01 05 0a 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2565()
