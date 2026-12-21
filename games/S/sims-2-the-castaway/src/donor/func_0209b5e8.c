/* compiler: 1.2/sp2p3  */
/* func_02074db8 from children-of-mana/src/auto/func_02074db8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209ea04(M2C_UNK *, M2C_UNK);
extern s32 data_020d5048;
extern M2C_UNK data_020d504c;
extern M2C_UNK func_0209b280;
extern M2C_UNK func_0209b2f8;
void func_0209b5e8(void *arg0) {
    if (data_020d5048 == 0) {
        func_0209ea04(&data_020d504c, 0);
        data_020d5048 = 1;
    }
    (*(M2C_UNK **) ((s8 *) (arg0) + (8)))    = &func_0209b2f8;
    (*(void **) ((s8 *) (arg0) + (0xC)))     = arg0;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x14))) = &func_0209b280;
    (*(void **) ((s8 *) (arg0) + (0x18)))    = arg0;
    (*(s32 *) ((s8 *) (arg0) + (0x44)))      = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x48)))      = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x24)))      = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~1);
    (*(s32 *) ((s8 *) (arg0) + (0x24)))      = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
}
