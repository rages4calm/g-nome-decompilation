/* G-NOME script resource #2564 (script ordinal 880)
 * script-image virtual address (relative): 0x0004BFE4; size 0x254 (596 bytes)
 * file offset 0x00065699; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SET_GAME_STATE(4);
    script_1923();
    *(uint32_t*)(&g[1861] + 0*4) = 2228;
    *(uint32_t*)(&g[1861] + 1*4) = 1689;
    *(uint32_t*)(&g[1861] + 2*4) = 1683;
    *(uint32_t*)(&g[1861] + 3*4) = 1681;
    *(uint32_t*)(&g[1861] + 4*4) = 2055;
    *(uint32_t*)(&g[1861] + 5*4) = 2058;
    *(uint32_t*)(&g[1861] + 6*4) = 430;
    INI_READ_INT(dest=l[0], key="DIRECTDRAW" /* STR 0x81fe = key4+0x1fe */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    g[1859] = 640;
    g[1860] = 480;
    SETUP_SCENE(op=2, arg0=0, arg1=0);
    Init3D(0, 0, g[1859], g[1860], 0, l[0]);
    AllocObjects(2500);
    DestroyAllHotspots();
    AllocHotspots(700);
    animationSetupProps(12, 33, 15);
    script_2570();
    script_2531();
    script_2282();
    script_19(1);
    g[979] = 0;
    SetPauseScript(2262);
    script_2565();
