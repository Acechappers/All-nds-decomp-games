/* compiler: 1.2/sp2p3  */
/* func_0213bc5c from harvest-moon-ds/src/auto/func_0213bc5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020a0eb4(M2C_UNK);
extern M2C_UNK func_020a28dc;
extern M2C_UNK func_020a28e0;
extern M2C_UNK func_020a2900;
extern M2C_UNK func_020a2904;
extern M2C_UNK func_020a2934;
extern M2C_UNK func_020a2944;
extern M2C_UNK func_020a2980;
extern M2C_UNK func_020a2990;
void func_020a2a10(void *arg0, M2C_UNK arg1) {
    if (func_020a0eb4(arg1) == 0) {
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x15C))) = &func_020a2990;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_020a2980;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020a2944;
        (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_020a2934;
        return;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x15C))) = &func_020a2904;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x160))) = &func_020a2900;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x164))) = &func_020a28e0;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x168))) = &func_020a28dc;
}
