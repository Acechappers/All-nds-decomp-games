/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ae19c from pokemon-dash/src/auto/func_020ae19c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef struct {
    u16 v[19];
} Big;
extern int func_0201a2bc(Big *, void *, int);
extern int func_0201a380(Big *, Big *, Big *);
extern u16 data_020b9f90[];
extern u16 data_020b9fc0[];
extern u16 data_020b9fe8[];
extern u16 data_020ba000[];
extern u16 data_020ba010[];
extern u16 data_020ba018[];
extern u16 data_020ba020[];
extern u16 data_020ba028[];
extern u16 data_020ba030[];
extern u16 data_020ba034[];
extern u16 data_020ba038[];
extern u16 data_020ba03c[];
extern u16 data_020ba040[];
extern u16 data_020ba044[];
extern u16 data_020ba048[];
extern u16 data_020ba04c[];
extern u16 data_020ba050[];
extern u16 data_020ba054[];
extern u16 data_020ba058[];
extern u16 data_020ba05c[];
extern u16 data_020ba060[];
int func_02019edc(Big *arg0, int arg1) {
    Big a;
    Big b;
    int t;
    switch (arg1) {
        case -64:
            return func_0201a2bc(arg0, data_020b9f90, -20);
        case -53:
            return func_0201a2bc(arg0, data_020b9fc0, -16);
        case -32:
            return func_0201a2bc(arg0, data_020b9fe8, -10);
        case -16:
            return func_0201a2bc(arg0, data_020ba000, -5);
        case -8:
            return func_0201a2bc(arg0, data_020ba010, -3);
        case -7:
            return func_0201a2bc(arg0, data_020ba018, -3);
        case -6:
            return func_0201a2bc(arg0, data_020ba020, -2);
        case -5:
            return func_0201a2bc(arg0, data_020ba028, -2);
        case -4:
            return func_0201a2bc(arg0, data_020ba030, -2);
        case -3:
            return func_0201a2bc(arg0, data_020ba034, -1);
        case -2:
            return func_0201a2bc(arg0, data_020ba038, -1);
        case -1:
            return func_0201a2bc(arg0, data_020ba03c, -1);
        case 0:
            return func_0201a2bc(arg0, data_020ba040, 0);
        case 1:
            return func_0201a2bc(arg0, data_020ba044, 0);
        case 2:
            return func_0201a2bc(arg0, data_020ba048, 0);
        case 3:
            return func_0201a2bc(arg0, data_020ba04c, 0);
        case 4:
            return func_0201a2bc(arg0, data_020ba050, 1);
        case 5:
            return func_0201a2bc(arg0, data_020ba054, 1);
        case 6:
            return func_0201a2bc(arg0, data_020ba058, 1);
        case 7:
            return func_0201a2bc(arg0, data_020ba05c, 2);
        case 8:
            return func_0201a2bc(arg0, data_020ba060, 2);
        default:
            func_02019edc(&a, (int) (arg1 + ((unsigned) (arg1 & 0x80000000) >> 31)) >> 1);
            func_0201a380(arg0, &a, &a);
            t = arg1 & 1;
            if (t == 0) {
                return t;
            }
            b = *arg0;
            if (arg1 > 0) {
                func_0201a2bc(&a, data_020ba044, 0);
            } else {
                func_0201a2bc(&a, data_020ba03c, -1);
            }
            return func_0201a380(arg0, &b, &a);
    }
}
