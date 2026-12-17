/* compiler: 1.2/sp2p3  */
/* func_02044ccc from goldeneye-rogue-agent/src/auto/func_02044ccc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02044b54(s32, s32);
extern void *data_020c752c;
void func_02044cb4(void *arg0) {
    s32 temp_r6;
    s32 var_r5;

    temp_r6 = (*(s32 *) ((s8 *) (arg0) + (4)));
    if (data_020c752c == ((void *) 0)) {
        return;
    }
    var_r5 = 0;
    if ((s32) (*(u16 *) ((s8 *) (data_020c752c) + (2))) <= 0) {
        return;
    }
    do {
        func_02044b54(var_r5, temp_r6);
        var_r5 += 1;
    } while (var_r5 < (s32) (*(u16 *) ((s8 *) (data_020c752c) + (2))));
}
