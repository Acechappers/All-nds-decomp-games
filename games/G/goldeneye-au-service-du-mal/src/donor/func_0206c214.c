/* compiler: 1.2/sp2p3  */
/* func_0206c18c from goldeneye-rogue-agent/src/auto/func_0206c18c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK VBlankIntrWait();
extern s32 func_020936c4();
extern s32 func_0209372c();
extern M2C_UNK func_020946bc();
extern M2C_UNK func_02094a14(M2C_UNK);
extern M2C_UNK func_020af068();
extern M2C_UNK func_020af4c0();
extern M2C_UNK func_020af5f0();
s32 func_0206c214(void) {
    s32 var_r4;

    if (func_020936c4() != 0) {
        func_020af4c0();
    } else if (func_0209372c() != 0) {
        func_02094a14(1);
        var_r4 = 0;
        do {
            var_r4 += 1;
            VBlankIntrWait();
        } while (var_r4 < 0x20);
        func_020af5f0();
        func_020af068();
        func_020946bc();
    }
    return 1;
}
