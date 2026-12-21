/* compiler: 1.2/sp2p3  */
/* func_0200d4f8 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200d4f8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0207c1a0();
extern M2C_UNK func_0207c374();
extern s32 data_020c76d8;
void func_02080024(void) {
    if (data_020c76d8 == 0) {
        return;
    }
    do {
        if (func_0207c1a0() == 0x80) {
            func_0207c374();
        }
    } while (data_020c76d8 != 0);
}
