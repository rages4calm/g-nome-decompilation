/* G-NOME script resource #412 (script ordinal 121)
 * script-image virtual address (relative): 0x0000717A; size 0xA2 (162 bytes)
 * file offset 0x0002082F; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    setTaskProps(58, 60);
    l[1] = COPY_RESOURCE(411);
    SetProperty(l[0], 58, l[1]);
    SetProperty(l[0], 60, 0);
    clearTaskList(l[0]);
