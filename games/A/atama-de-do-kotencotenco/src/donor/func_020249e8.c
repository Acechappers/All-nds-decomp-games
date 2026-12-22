/* compiler: 1.2/sp3  */
/* func_020587d0 from club-house-games/src/auto/func_020587d0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern void *func_02024b2c(void *arg0, u32 arg1, s32 arg2);
extern void *func_02024ac0(void *arg0, u32 arg1, s32 arg2);
void *func_020249e8(u8 *param_1, u32 param_2, s32 param_3) {
    u8 *heap;

    heap = param_1 + 0x24;
    if (param_2 == 0) {
        param_2 = 1;
    }
    param_2 = (param_2 + 3) & ~3;
    if (param_3 >= 0) {
        return func_02024b2c(heap, param_2, param_3);
    }
    return func_02024ac0(heap, param_2, -param_3);
}
