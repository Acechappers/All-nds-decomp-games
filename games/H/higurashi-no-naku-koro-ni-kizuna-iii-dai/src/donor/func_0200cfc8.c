/* compiler: 2.0/sp1p5  */
/* CARDi_PulledOutCallback from blue-dragon-awakened-shadow/src/auto/CARDi_PulledOutCallback.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006024();
extern M2C_UNK func_0200d02c();
extern M2C_UNK data_020feaa0;
void func_0200cfc8(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if ((*(s32 *) ((s8 *) (&data_020feaa0) + (0))) != 0) {
            return;
        }
        var_r0                                     = 1;
        (*(s32 *) ((s8 *) (&data_020feaa0) + (0))) = 1;
        if ((*(s32(**)())((s8 *) (&data_020feaa0) + (4))) != ((void *) 0)) {
            var_r0 = (*(s32(**)())((s8 *) (&data_020feaa0) + (4)))();
        }
        if (var_r0 == 0) {
            return;
        }
        func_0200d02c();
        return;
    }
    func_02006024();
}
