/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02036f40 from goldeneye-rogue-agent/src/donor/func_02036f40.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef struct {
    u16 v[19];
} Big;
extern int func_02037320(Big *, void *, int);
extern int func_020373e4(Big *, Big *, Big *);
extern u16 data_02042984[];
extern u16 data_020429b4[];
extern u16 data_020429dc[];
extern u16 data_020429f4[];
extern u16 data_02042a04[];
extern u16 data_02042a0c[];
extern u16 data_02042a14[];
extern u16 data_02042a1c[];
extern u16 data_02042a24[];
extern u16 data_02042a28[];
extern u16 data_02042a2c[];
extern u16 data_02042a30[];
extern u16 data_02042a34[];
extern u16 data_02042a38[];
extern u16 data_02042a3c[];
extern u16 data_02042a40[];
extern u16 data_02042a44[];
extern u16 data_02042a48[];
extern u16 data_02042a4c[];
extern u16 data_02042a50[];
extern u16 data_02042a54[];
int func_02036f40(Big *arg0, int arg1) {
    Big a;
    Big b;
    int t;
    switch (arg1) {
        case -64:
            return func_02037320(arg0, data_02042984, -20);
        case -53:
            return func_02037320(arg0, data_020429b4, -16);
        case -32:
            return func_02037320(arg0, data_020429dc, -10);
        case -16:
            return func_02037320(arg0, data_020429f4, -5);
        case -8:
            return func_02037320(arg0, data_02042a04, -3);
        case -7:
            return func_02037320(arg0, data_02042a0c, -3);
        case -6:
            return func_02037320(arg0, data_02042a14, -2);
        case -5:
            return func_02037320(arg0, data_02042a1c, -2);
        case -4:
            return func_02037320(arg0, data_02042a24, -2);
        case -3:
            return func_02037320(arg0, data_02042a28, -1);
        case -2:
            return func_02037320(arg0, data_02042a2c, -1);
        case -1:
            return func_02037320(arg0, data_02042a30, -1);
        case 0:
            return func_02037320(arg0, data_02042a34, 0);
        case 1:
            return func_02037320(arg0, data_02042a38, 0);
        case 2:
            return func_02037320(arg0, data_02042a3c, 0);
        case 3:
            return func_02037320(arg0, data_02042a40, 0);
        case 4:
            return func_02037320(arg0, data_02042a44, 1);
        case 5:
            return func_02037320(arg0, data_02042a48, 1);
        case 6:
            return func_02037320(arg0, data_02042a4c, 1);
        case 7:
            return func_02037320(arg0, data_02042a50, 2);
        case 8:
            return func_02037320(arg0, data_02042a54, 2);
        default:
            func_02036f40(&a, (int) (arg1 + ((unsigned) (arg1 & 0x80000000) >> 31)) >> 1);
            func_020373e4(arg0, &a, &a);
            t = arg1 & 1;
            if (t == 0) {
                return t;
            }
            b = *arg0;
            if (arg1 > 0) {
                func_02037320(&a, data_02042a38, 0);
            } else {
                func_02037320(&a, data_02042a30, -1);
            }
            return func_020373e4(arg0, &b, &a);
    }
}
