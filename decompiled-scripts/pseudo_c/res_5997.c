/* G-NOME script resource #5997 (script ordinal 1399)
 * script-image virtual address (relative): 0x0007DB18; size 0x15C (348 bytes)
 * file offset 0x000971CD; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SET_FLAG_94DD(0);
    MouseOnOff(0);
    EnableJoystick(0, g[977]);
    FADE_IN(percent=2);
    INI_READ_INT(dest=l[0], key="OldEntry" /* STR 0x84d5 = key4+0x4d5 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    INI_READ_INT(dest=g[2078], key="Joystick" /* STR 0x84de = key4+0x4de */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    INI_READ_INT(dest=g[2114], key="Difficulty" /* STR 0x84e7 = key4+0x4e7 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    INI_READ_INT(dest=g[2116], key="Sound" /* STR 0x84f2 = key4+0x4f2 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    INI_READ_INT(dest=g[2115], key="CDMusic" /* STR 0x84f8 = key4+0x4f8 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    INI_READ_INT(dest=g[2117], key="Detail" /* STR 0x8500 = key4+0x500 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    INI_READ_INT(dest=g[2428], key="PdaMNum" /* STR 0x8507 = key4+0x507 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    INI_READ_INT(dest=g[2079], key="TriviaOff" /* STR 0x850f = key4+0x50f */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    INI_READ_INT(dest=g[2080], key="ChatOff" /* STR 0x8519 = key4+0x519 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    if (!(g[2117] == 0)) goto L_07DC2A;
L_07DC18:
    g[2117] = 2;
L_07DC2A:
    Pause3D(0);
    SetPauseScript(8395);
    script_10();
