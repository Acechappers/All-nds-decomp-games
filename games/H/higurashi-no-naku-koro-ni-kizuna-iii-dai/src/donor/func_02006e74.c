/* compiler: 2.0/sp1p5  */
/* SNDi_SetTrackParam from blue-dragon-awakened-shadow/src/auto/SNDi_SetTrackParam.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006e9c(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32);
void func_02006e74(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    func_02006e9c(7, arg0 | (arg4 << 0x18), arg1, arg2, arg3);
}
