/* compiler: 2.0/sp1p5 -O4,s */
/* func_020276b4 from goldeneye-rogue-agent/src/auto/func_020276b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK *data_02049038;
extern M2C_UNK *data_0204903c;
void func_020276b4(M2C_UNK *arg0) {
    if (data_0204903c == ((void *) 0)) {
        data_0204903c = arg0;
        data_02049038 = arg0;
    } else {
        *data_0204903c = arg0;
        data_0204903c  = arg0;
    }
    *arg0 = ((void *) 0);
}
