/* compiler: 1.2/sp2p3  */
/* func_0201ee94 from code-lyoko/src/auto/func_0201ee94.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046a48();
extern s32 func_02046c2c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02046c54(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_0204eab4(M2C_UNK);
extern M2C_UNK func_0204ee00();
extern M2C_UNK func_0204ef30();
extern M2C_UNK func_0204f2cc(M2C_UNK *);
extern s32 data_020e79f0;
extern s32 data_020e79f4;
extern s32 data_020e79f8;
extern M2C_UNK data_020e7ac0;
extern M2C_UNK func_0204ee40;
extern M2C_UNK func_0204ee74;
extern M2C_UNK func_0204eef4;
void func_0204f0fc(void) {
    if (data_020e79f0 != 0) {
        return;
    }
    data_020e79f0 = 1;
    func_0204ee00();
    data_020e79f4 = 0;
    func_02046a48();
    do {

    } while (func_02046c2c(0xD, 1) == 0);
    func_02046c54(0xD, &func_0204eef4);
    func_0204ef30();
    func_02046c54(0xD, ((void *) 0));
    func_02046c54(0xD, &func_0204ee74);
    data_020e79f8 = 0;
    func_0204f2cc(&data_020e7ac0);
    func_02046c54(0x11, &func_0204ee40);
    func_0204eab4(0);
}
