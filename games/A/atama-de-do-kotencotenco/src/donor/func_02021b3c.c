/* compiler: 1.2/sp3  */
/* func_0205ac68 from club-house-games/src/auto/func_0205ac68.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_020219b4(void *player);
extern void func_02023f50(void *fader, s32 arg1, s32 arg2);
extern void func_02021854(void *player, s32 arg1);
void func_02021b3c(u8 *param_1, s32 param_2) {
    if (param_1 == ((void *) 0)) {
        return;
    }
    if (param_1[0x2C] == 0) {
        return;
    }
    if (param_2 == 0) {
        func_020219b4(param_1);
        return;
    }
    func_02023f50(param_1 + 0x1C, 0, param_2);
    func_02021854(param_1, 0);
    param_1[0x2C] = 2;
}
