/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02019edc from goldeneye-rogue-agent/src/donor/func_02019edc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef struct {
    u16 v[19];
} Big;
extern int func_0201a2bc(Big *, void *, int);
extern int func_0201a380(Big *, Big *, Big *);
extern u16 data_020ba4d0[];
extern u16 data_020ba500[];
extern u16 data_020ba528[];
extern u16 data_020ba540[];
extern u16 data_020ba550[];
extern u16 data_020ba558[];
extern u16 data_020ba560[];
extern u16 data_020ba568[];
extern u16 data_020ba570[];
extern u16 data_020ba574[];
extern u16 data_020ba578[];
extern u16 data_020ba57c[];
extern u16 data_020ba580[];
extern u16 data_020ba584[];
extern u16 data_020ba588[];
extern u16 data_020ba58c[];
extern u16 data_020ba590[];
extern u16 data_020ba594[];
extern u16 data_020ba598[];
extern u16 data_020ba59c[];
extern u16 data_020ba5a0[];
int func_02019edc(Big *arg0, int arg1) {
    Big a;
    Big b;
    int t;
    switch (arg1) {
        case -64:
            return func_0201a2bc(arg0, data_020ba4d0, -20);
        case -53:
            return func_0201a2bc(arg0, data_020ba500, -16);
        case -32:
            return func_0201a2bc(arg0, data_020ba528, -10);
        case -16:
            return func_0201a2bc(arg0, data_020ba540, -5);
        case -8:
            return func_0201a2bc(arg0, data_020ba550, -3);
        case -7:
            return func_0201a2bc(arg0, data_020ba558, -3);
        case -6:
            return func_0201a2bc(arg0, data_020ba560, -2);
        case -5:
            return func_0201a2bc(arg0, data_020ba568, -2);
        case -4:
            return func_0201a2bc(arg0, data_020ba570, -2);
        case -3:
            return func_0201a2bc(arg0, data_020ba574, -1);
        case -2:
            return func_0201a2bc(arg0, data_020ba578, -1);
        case -1:
            return func_0201a2bc(arg0, data_020ba57c, -1);
        case 0:
            return func_0201a2bc(arg0, data_020ba580, 0);
        case 1:
            return func_0201a2bc(arg0, data_020ba584, 0);
        case 2:
            return func_0201a2bc(arg0, data_020ba588, 0);
        case 3:
            return func_0201a2bc(arg0, data_020ba58c, 0);
        case 4:
            return func_0201a2bc(arg0, data_020ba590, 1);
        case 5:
            return func_0201a2bc(arg0, data_020ba594, 1);
        case 6:
            return func_0201a2bc(arg0, data_020ba598, 1);
        case 7:
            return func_0201a2bc(arg0, data_020ba59c, 2);
        case 8:
            return func_0201a2bc(arg0, data_020ba5a0, 2);
        default:
            func_02019edc(&a, (int) (arg1 + ((unsigned) (arg1 & 0x80000000) >> 31)) >> 1);
            func_0201a380(arg0, &a, &a);
            t = arg1 & 1;
            if (t == 0) {
                return t;
            }
            b = *arg0;
            if (arg1 > 0) {
                func_0201a2bc(&a, data_020ba584, 0);
            } else {
                func_0201a2bc(&a, data_020ba57c, -1);
            }
            return func_0201a380(arg0, &b, &a);
    }
}
