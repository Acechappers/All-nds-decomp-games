/* OS_UnlockCartridge from blue-dragon-awakened-shadow/src/auto/OS_UnlockCartridge.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z22TryLockGamecardBusLocktP15GamecardBusLockPFvvEb(M2C_UNK, s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_0207a2a8;
void func_0207a2c0(M2C_UNK arg0) {
    _Z22TryLockGamecardBusLocktP15GamecardBusLockPFvvEb(arg0, 0x027FFFE8, &func_0207a2a8, 1);
}
