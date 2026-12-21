/* compiler: 2.0/sp1p5  */
/* OSi_SleepAlarmCallback from blue-dragon-awakened-shadow/src/auto/OSi_SleepAlarmCallback.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02055904(void *);
void func_02055ac8(void **arg0) {
    void *temp_r2;

    temp_r2                                = *arg0;
    *arg0                                  = ((void *) 0);
    (*(s32 *) ((s8 *) (temp_r2) + (0xB0))) = 0;
    func_02055904(temp_r2);
}
