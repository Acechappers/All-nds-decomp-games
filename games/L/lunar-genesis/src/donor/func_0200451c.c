/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02019edc from goldeneye-au-service-du-mal/src/donor/func_02019edc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef struct {
    u16 v[19];
} Big;
extern int func_020048fc(Big *, void *, int);
extern int func_020049c0(Big *, Big *, Big *);
extern u16 data_0209fcb8[];
extern u16 data_0209fce8[];
extern u16 data_0209fd10[];
extern u16 data_0209fd28[];
extern u16 data_0209fd38[];
extern u16 data_0209fd40[];
extern u16 data_0209fd48[];
extern u16 data_0209fd50[];
extern u16 data_0209fd58[];
extern u16 data_0209fd5c[];
extern u16 data_0209fd60[];
extern u16 data_0209fd64[];
extern u16 data_0209fd68[];
extern u16 data_0209fd6c[];
extern u16 data_0209fd70[];
extern u16 data_0209fd74[];
extern u16 data_0209fd78[];
extern u16 data_0209fd7c[];
extern u16 data_0209fd80[];
extern u16 data_0209fd84[];
extern u16 data_0209fd88[];
int func_0200451c(Big *arg0, int arg1) {
    Big a;
    Big b;
    int t;
    switch (arg1) {
        case -64:
            return func_020048fc(arg0, data_0209fcb8, -20);
        case -53:
            return func_020048fc(arg0, data_0209fce8, -16);
        case -32:
            return func_020048fc(arg0, data_0209fd10, -10);
        case -16:
            return func_020048fc(arg0, data_0209fd28, -5);
        case -8:
            return func_020048fc(arg0, data_0209fd38, -3);
        case -7:
            return func_020048fc(arg0, data_0209fd40, -3);
        case -6:
            return func_020048fc(arg0, data_0209fd48, -2);
        case -5:
            return func_020048fc(arg0, data_0209fd50, -2);
        case -4:
            return func_020048fc(arg0, data_0209fd58, -2);
        case -3:
            return func_020048fc(arg0, data_0209fd5c, -1);
        case -2:
            return func_020048fc(arg0, data_0209fd60, -1);
        case -1:
            return func_020048fc(arg0, data_0209fd64, -1);
        case 0:
            return func_020048fc(arg0, data_0209fd68, 0);
        case 1:
            return func_020048fc(arg0, data_0209fd6c, 0);
        case 2:
            return func_020048fc(arg0, data_0209fd70, 0);
        case 3:
            return func_020048fc(arg0, data_0209fd74, 0);
        case 4:
            return func_020048fc(arg0, data_0209fd78, 1);
        case 5:
            return func_020048fc(arg0, data_0209fd7c, 1);
        case 6:
            return func_020048fc(arg0, data_0209fd80, 1);
        case 7:
            return func_020048fc(arg0, data_0209fd84, 2);
        case 8:
            return func_020048fc(arg0, data_0209fd88, 2);
        default:
            func_0200451c(&a, (int) (arg1 + ((unsigned) (arg1 & 0x80000000) >> 31)) >> 1);
            func_020049c0(arg0, &a, &a);
            t = arg1 & 1;
            if (t == 0) {
                return t;
            }
            b = *arg0;
            if (arg1 > 0) {
                func_020048fc(&a, data_0209fd6c, 0);
            } else {
                func_020048fc(&a, data_0209fd64, -1);
            }
            return func_020049c0(arg0, &b, &a);
    }
}
