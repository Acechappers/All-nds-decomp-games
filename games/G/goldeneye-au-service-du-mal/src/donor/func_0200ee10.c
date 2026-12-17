/* compiler: 1.2/sp2p3  */
/* func_0200ee10 from goldeneye-rogue-agent/src/auto/func_0200ee10.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009838(M2C_UNK *, s32, s32, s32);
extern M2C_UNK func_0200e778(void *, M2C_UNK);
extern s32 func_0200fa00();
extern s32 data_020b9e4c;
extern s32 data_020b9e54;
extern s32 data_020b9e64;
extern s32 data_020b9e6c;
extern M2C_UNK data_020b9f58;
void func_0200ee10(void *arg0, s32 arg1) {
    s32 var_r0;

    if (func_0200fa00() == 0) {
        func_02009838(&data_020b9f58, 0x355, data_020b9e6c, data_020b9e64);
    }
    if ((arg0 == ((void *) 0)) || (arg1 == 0)) {
        func_02009838(&data_020b9f58, 0x356, data_020b9e6c, data_020b9e4c);
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0xC))) & 0x20) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02009838(&data_020b9f58, 0x357, data_020b9e6c, data_020b9e54);
    }
    (*(s32 *) ((s8 *) (arg0) + (0x2C))) = arg1;
    (*(s32 *) ((s8 *) (arg0) + (0x30))) = 0;
    func_0200e778(arg0, 3);
}
