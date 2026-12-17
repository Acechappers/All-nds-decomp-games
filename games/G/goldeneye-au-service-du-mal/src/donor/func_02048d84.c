/* compiler: 1.2/sp2p3  */
/* func_02048d9c from goldeneye-rogue-agent/src/auto/func_02048d9c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c070(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0202439c();
extern void *data_020cf650;
extern s32 data_020cf654;
extern s32 data_020cf658;
extern M2C_UNK data_020cf65c;
void func_02048d84(void *arg0, s32 arg1) {
    (*(s32 *) ((s8 *) (arg0) + (0x4C))) = arg1;
    func_0202439c();
    if (data_020cf650 == ((void *) 0)) {
        data_020cf658 = 0;
        func_0200c070(&data_020cf65c, 0, 0x80);
    }
    (*(void **) ((s8 *) (arg0) + (0x50))) = (void *) data_020cf650;
    data_020cf650                         = arg0;
    if ((s32) data_020cf654 < 0x20) {
        *((M2C_UNK *) ((s8 *) &data_020cf65c + (data_020cf654 * 4))) = (*(s32 *) ((s8 *) (arg0) + (0x48)));
        data_020cf654 += 1;
    }
}
