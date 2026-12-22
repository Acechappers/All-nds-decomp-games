/* compiler: 1.2/sp2p3  */
/* func_020139c8 from code-lyoko/src/auto/func_020139c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200604c(M2C_UNK);
extern M2C_UNK func_02006c54(s32 *, M2C_UNK);
extern M2C_UNK func_02006c8c(s32 *, M2C_UNK);
extern M2C_UNK func_02006cb0();
extern s32 func_02007c50();
extern M2C_UNK func_02007c64(s32);
extern M2C_UNK func_02007cc0(M2C_UNK);
extern s32 func_02009bd4(M2C_UNK, s32 *, M2C_UNK);
extern s32 func_02009c88(M2C_UNK, M2C_UNK);
s32 func_0200f40c(void *arg0, s32 *arg1, s32 arg2) {
    s32 *temp_r10;
    s32 temp_r0;
    s32 temp_r10_2;
    s32 var_r4;

    var_r4 = arg2;
    if (!((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & 2)) {
        (*(volatile s32 *) ((s8 *) (arg0) + (0x114))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) | 2);
        if (func_02009c88(0xB, 1) == 0) {
            do {
                func_02007cc0(0x64);
            } while (func_02009c88(0xB, 1) == 0);
        }
        func_0200f40c(arg0, ((void *) 0), 1);
    }
    func_02006c8c((*(s32 **) ((s8 *) (arg0) + (0))), 0x60);
    func_02006cb0();
loop_6:
    (*(s32 **) ((s8 *) (arg0) + (4)))             = arg1;
    (*(volatile s32 *) ((s8 *) (arg0) + (0x114))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) | 0x20);
    do {

    } while (func_02009bd4(0xB, arg1, 1) < 0);
    if (arg1 == ((void *) 0)) {
        temp_r10 = (*(s32 **) ((s8 *) (arg0) + (0)));
        do {

        } while (func_02009bd4(0xB, temp_r10, 1) < 0);
    }
    temp_r10_2 = func_02007c50();
    if ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & 0x20) {
        do {
            func_0200604c(0);
        } while ((*(volatile s32 *) ((s8 *) (arg0) + (0x114))) & 0x20);
    }
    func_02007c64(temp_r10_2);
    func_02006c54((*(s32 **) ((s8 *) (arg0) + (0))), 0x60);
    temp_r0 = *(*(s32 **) ((s8 *) (arg0) + (0)));
    if (temp_r0 == 4) {
        var_r4 -= 1;
        if (var_r4 > 0) {
            goto loop_6;
        }
    }
    if (temp_r0 == 0) {
        return 1;
    }
    return 0;
}
