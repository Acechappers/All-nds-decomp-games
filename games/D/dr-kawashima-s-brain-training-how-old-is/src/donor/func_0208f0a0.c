/* compiler: 1.2/sp3  */
/* func_0205ac68 from club-house-games/src/auto/func_0205ac68.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_0208eedc(void *player);
extern void func_020927a4(void *fader, s32 arg1, s32 arg2);
extern void func_0208ed2c(void *player, s32 arg1);
void func_0208f0a0(u8 *param_1, s32 param_2) {
    if (param_1 == ((void *) 0)) {
        return;
    }
    if (param_1[0x2C] == 0) {
        return;
    }
    if (param_2 == 0) {
        func_0208eedc(param_1);
        return;
    }
    func_020927a4(param_1 + 0x1C, 0, param_2);
    func_0208ed2c(param_1, 0);
    param_1[0x2C] = 2;
}
