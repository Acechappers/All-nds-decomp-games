/* compiler: 1.2/sp2p3  */
/* func_0206e13c from children-of-mana/src/auto/func_0206e13c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202642c(M2C_UNK, s32 *, M2C_UNK);
void func_02025e38(void *arg0) {
    s32 sp0;
    s32 temp_r1;
    s32 var_r0;
    u8 var_r4;

    temp_r1 = (*(volatile s32 *) ((s8 *) (arg0) + (8)));
    if (!(temp_r1 & 0x200) && (temp_r1 & 1)) {
        if ((*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x18))) != ((void *) 0)) {
            var_r4 = (*(volatile u8 *) ((s8 *) (arg0) + (0x8F)));
        } else {
            var_r4 = 0;
        }
        if (var_r4 == 1) {
            (*(volatile s32 *) ((s8 *) (arg0) + (8))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (8))) & ~0x40);
            (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x18)))(arg0);
            if ((*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x18))) != ((void *) 0)) {
                var_r4 = (*(volatile u8 *) ((s8 *) (arg0) + (0x8F)));
            } else {
                var_r4 = 0;
            }
            var_r0 = (*(volatile s32 *) ((s8 *) (arg0) + (8))) & 0x40;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            sp0 = (s32) (*(u8 *) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (1)));
            if (!((*(volatile s32 *) ((s8 *) (arg0) + (8))) & 0x100)) {
                func_0202642c(0x14, &sp0, 1);
            }
        }
        if (var_r4 == 3) {
            (*(volatile s32 *) ((s8 *) (arg0) + (8))) = (s32) ((*(volatile s32 *) ((s8 *) (arg0) + (8))) & ~0x40);
            (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x18)))(arg0);
        }
    }
    (*(void **) ((s8 *) (arg0) + (0))) = (void *) ((*(void **) ((s8 *) (arg0) + (0))) + 2);
}
