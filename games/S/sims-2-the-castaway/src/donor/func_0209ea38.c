/* compiler: 1.2/sp2p3  */
/* func_02064808 from children-of-mana/src/auto/func_02064808.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209e970(s32, void *);
extern M2C_UNK func_0209ea04(M2C_UNK *, M2C_UNK);
extern s32 func_0209eac8(void *);
extern s32 data_020d602c;
extern M2C_UNK data_020d6030;
void func_0209ea38(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    (*(s32 *) ((s8 *) (arg0) + (0)))    = arg1;
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = arg2;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = arg3;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x20))) & ~0xFF);
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x20))) | (u8) arg4);
    func_0209ea04(arg0 + 0xC, 4);
    if (data_020d602c == 0) {
        func_0209ea04(&data_020d6030, 4);
        data_020d602c = 1;
    }
    func_0209e970(func_0209eac8(arg0), arg0);
}
