/* compiler: 1.2/sp2p3  */
/* func_02058dd0 from children-of-mana/src/auto/func_02058dd0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_0207e5a4();
extern M2C_UNK func_0207f58c(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_0207f728(M2C_UNK, s32, u32);
extern s32 data_020abedc;
void func_0207f00c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0207e5a4();
    if ((data_020abedc != -1) && (arg2 > 0x1CU)) {
        func_0207f58c(data_020abedc, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0207f728(arg0, temp_ip + arg1, arg2);
}
