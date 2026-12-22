/* compiler: 1.2/sp2p3  */
/* func_0200d4f8 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200d4f8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02007ca8();
extern M2C_UNK func_02009ab0();
extern s32 data_02037384;
void func_0200e064(void) {
    if (data_02037384 == 0) {
        return;
    }
    do {
        if (func_02007ca8() == 0x80) {
            func_02009ab0();
        }
    } while (data_02037384 != 0);
}
