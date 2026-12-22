/* compiler: 1.2/sp2p3  */
/* func_02064808 from children-of-mana/src/auto/func_02064808.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202b3a4(s32, void *);
extern M2C_UNK func_0202b438(M2C_UNK *, M2C_UNK);
extern s32 func_0202b4fc(void *);
extern s32 data_020ef7a0;
extern M2C_UNK data_020ef7a4;
void func_0202b46c(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    (*(s32 *) ((s8 *) (arg0) + (0)))    = arg1;
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = arg2;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = arg3;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x20))) & ~0xFF);
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x20))) | (u8) arg4);
    func_0202b438(arg0 + 0xC, 4);
    if (data_020ef7a0 == 0) {
        func_0202b438(&data_020ef7a4, 4);
        data_020ef7a0 = 1;
    }
    func_0202b3a4(func_0202b4fc(arg0), arg0);
}
