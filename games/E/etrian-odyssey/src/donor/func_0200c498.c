/* compiler: 1.2/sp2p3  */
/* func_0200d4f8 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200d4f8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020069e0();
extern M2C_UNK func_02008ddc();
extern s32 data_020e73e4;
void func_0200c498(void) {
    if (data_020e73e4 == 0) {
        return;
    }
    do {
        if (func_020069e0() == 0x80) {
            func_02008ddc();
        }
    } while (data_020e73e4 != 0);
}
