/* compiler: 2.0/sp1p5  */
/* NNSi_G3dSendJointSRTBasic from blue-dragon-awakened-shadow/src/auto/NNSi_G3dSendJointSRTBasic.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201aeec(M2C_UNK, void *, M2C_UNK);
void func_0201dccc(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if (!(temp_r0 & 4)) {
        if (!(temp_r0 & 2)) {
            func_0201aeec(0x19, ((s8 *) arg0 + 0x28), 0xC);
        } else {
            func_0201aeec(0x1C, ((s8 *) arg0 + 0x4C), 3);
        }
    } else if (!(temp_r0 & 2)) {
        func_0201aeec(0x1A, ((s8 *) arg0 + 0x28), 9);
    }
    if (*arg0 & 1) {
        return;
    }
    func_0201aeec(0x1B, ((s8 *) arg0 + 4), 3);
}
