/* compiler: 1.2/sp2p3  */
/* func_02050fe0 from goldeneye-rogue-agent/src/auto/func_02050fe0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_02024524(M2C_UNK, u32);
extern M2C_UNK func_02024660(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_02042078();
extern M2C_UNK func_0204415c();
extern M2C_UNK func_020adf8c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020ae1f8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02051710;
s32 func_02050fc8(M2C_UNK arg0, u32 arg1) {
    switch (arg1) {
        case 0xE9BE0332:
            func_020ae1f8(7, 1);
            return 1;
        case 0x7B2728A1:
            func_020ae1f8(9, 1);
            return 1;
        case 0x6534C72:
            func_020adf8c(8, 1);
            return 1;
        case 0xB521459E:
            func_020adf8c(9, 1);
            return 1;
        case 0x52D1048:
            func_020adf8c(7, 1);
            return 1;
        case 0xF245B8CB:
            func_02042078();
            func_0204415c();
            return 1;
        case 0x1B7BD09:
            func_02024660(0x400, &func_02051710, 0);

        default:
            return func_02024524(arg0, arg1);
    }
}
