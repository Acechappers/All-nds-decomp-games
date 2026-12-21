/* compiler: 2.0/sp1p5  */
/* func_02021b70 from gakuen-alice-waku-waku-happy-friends/src/auto/func_02021b70.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007fe8(s32, M2C_UNK);
extern s32 data_020e4a98;
void func_0208ecfc(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02007fe8(arg0, 0);
    data_020e4a98 &= ~arg0;
}
