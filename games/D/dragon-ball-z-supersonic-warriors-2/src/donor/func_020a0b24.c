/* compiler: 1.2/sp2p3  */
/* func_02074db8 from children-of-mana/src/auto/func_02074db8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209ed7c(M2C_UNK *, M2C_UNK);
extern s32 data_020d9d74;
extern M2C_UNK data_020d9d78;
extern M2C_UNK func_020a0534;
extern M2C_UNK func_020a05ac;
void func_020a0b24(void *arg0) {
    if (data_020d9d74 == 0) {
        func_0209ed7c(&data_020d9d78, 0);
        data_020d9d74 = 1;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (8)))    = &func_020a05ac;
    (*(void **) ((s8 *) (arg0) + (0xC)))     = arg0;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x14))) = &func_020a0534;
    (*(void **) ((s8 *) (arg0) + (0x18)))    = arg0;
    (*(s32 *) ((s8 *) (arg0) + (0x44)))      = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x48)))      = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x24)))      = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~1);
    (*(s32 *) ((s8 *) (arg0) + (0x24)))      = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
}
