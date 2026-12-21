/* compiler: 1.2/sp2p3  */
/* func_0200dbf8 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200dbf8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aae24(void);
extern void func_020aae38(M2C_UNK);
extern M2C_UNK func_020b10e8(void);
extern M2C_UNK data_020dcde0;
s32 func_020b0ebc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_020aae24();
    if ((*(s32 *) ((s8 *) (&data_020dcde0) + (0))) != 0) {
        func_020aae38(temp_r0);
        return 1;
    }
    (*(s32 *) ((s8 *) (&data_020dcde0) + (0))) = 1;
    func_020aae38(temp_r0);
    (*(s32 *) ((s8 *) (&data_020dcde0) + (0x14))) = 2;
    (*(s32 *) ((s8 *) (&data_020dcde0) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (&data_020dcde0) + (8)))    = arg0;
    (*(s32 *) ((s8 *) (&data_020dcde0) + (0xC)))  = arg1;
    (*(s32 *) ((s8 *) (&data_020dcde0) + (4)))    = arg2;
    (*(s32 *) ((s8 *) (&data_020dcde0) + (0x10))) = arg3;
    if (func_020b10e8() != 0) {
        return 0;
    }
    return 3;
}
