/* compiler: 1.2/sp2p3  */
/* func_0206db74 from children-of-mana/src/auto/func_0206db74.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02026528(M2C_UNK, M2C_UNK);
void func_02025870(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    u8 var_r4;

    if ((*(M2C_UNK(**)(s32))((s8 *) (arg0) + (0x20))) != ((void *) 0)) {
        var_r4 = (*(u8 *) ((s8 *) (arg0) + (0x91)));
    } else {
        var_r4 = 0;
    }
    if (var_r4 == 1) {
        (*(s32 *) ((s8 *) (arg0) + (8))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (8))) & ~0x40);
        (*(M2C_UNK(**)(s32))((s8 *) (arg0) + (0x20)))(arg0);
        if ((*(M2C_UNK(**)(s32))((s8 *) (arg0) + (0x20))) != ((void *) 0)) {
            var_r4 = (*(u8 *) ((s8 *) (arg0) + (0x91)));
        } else {
            var_r4 = 0;
        }
        var_r0 = (*(s32 *) ((s8 *) (arg0) + (8))) & 0x40;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) && !((*(s32 *) ((s8 *) (arg0) + (8))) & 0x100)) {
        func_02026528(arg2 + (*(s32 *) ((s8 *) (arg2) + (8))), (*(s32 *) ((s8 *) (arg2) + (0xC))));
    }
    if (var_r4 == 2) {
        (*(s32 *) ((s8 *) (arg0) + (8))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (8))) & ~0x40);
        (*(M2C_UNK(**)(s32))((s8 *) (arg0) + (0x20)))(arg0);
        if ((*(M2C_UNK(**)(s32))((s8 *) (arg0) + (0x20))) != ((void *) 0)) {
            var_r4 = (*(u8 *) ((s8 *) (arg0) + (0x91)));
        } else {
            var_r4 = 0;
        }
    }
    if (var_r4 != 3) {
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (8))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (8))) & ~0x40);
    (*(M2C_UNK(**)(s32))((s8 *) (arg0) + (0x20)))(arg0);
}
