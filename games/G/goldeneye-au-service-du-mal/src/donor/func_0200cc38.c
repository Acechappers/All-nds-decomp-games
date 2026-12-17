/* compiler: 2.0/sp1p5 -O4,s */
/* func_0200cc38 from goldeneye-rogue-agent/src/auto/func_0200cc38.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK *data_020bf908;
extern M2C_UNK *data_020bf90c;
void func_0200cc38(M2C_UNK *arg0) {
    if (data_020bf90c == ((void *) 0)) {
        data_020bf90c = arg0;
        data_020bf908 = arg0;
    } else {
        *data_020bf90c = arg0;
        data_020bf90c  = arg0;
    }
    *arg0 = ((void *) 0);
}
