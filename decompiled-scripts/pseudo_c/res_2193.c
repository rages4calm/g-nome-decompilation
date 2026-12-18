/* G-NOME script resource #2193 (script ordinal 685)
 * script-image virtual address (relative): 0x000344FE; size 0x132 (306 bytes)
 * file offset 0x0004DBB3; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = GetProperty(g[973], 42);
    if (!(GetProperty(g[973], 0) < 100)) goto L_034578;
L_03454E:
    l[1] = 15;
    l[2] = 30;
    goto L_03459C;
L_034578:
    l[1] = 30;
    l[2] = 47;
L_03459C:
    if (!(l[0] < l[1])) goto L_034630;
L_0345B2:
    AttachCamera(g[973], 0, 0, l[2] + l[0] * 2, -(l[0] * 12));
    SetProperty(g[973], 42, l[0] + 3);
    SCHEDULE_CALLBACK(id=6, a1=2193, a2=40, arg4=0);
