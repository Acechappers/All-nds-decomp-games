/* compiler: 2.0/sp1p5  */
/* OSi_CancelThreadAlarmForSleep from blue-dragon-awakened-shadow/src/auto/OSi_CancelThreadAlarmForSleep.c (same code in
 * another game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02056f48();
void func_020557f0(void *arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0xB0))) == 0) {
        return;
    }
    func_02056f48();
}
