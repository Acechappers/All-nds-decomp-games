#include "m2c.h"
extern s16 data_0215ccfc[];
extern s16 data_0215cd2c[];
extern s16 data_0215cd5c[];
extern s16 data_0215cd8c[];
extern s16 data_0215cdbc[];
extern s16 data_0215cdec[];
extern s16 data_0215ce1c[];
extern s16 data_0215ce4c[];
extern s16 data_0215ce7c[];
extern s16 data_0215ceac[];
extern s16 data_0215cedc[];
extern s16 data_0215cf0c[];
extern s16 data_0215cf3c[];
extern s16 data_0215cf6c[];
extern s16 data_0215cf9c[];
extern s16 data_0215cfcc[];
extern s8 data_0215d1b0[];
extern s8 data_0215d1bc[];
extern s8 data_0215d1c8[];
extern s8 data_0215d1d4[];
extern s8 data_0215d1e0[];
extern s8 data_0215d1ec[];
extern s8 data_0215d1f8[];
extern s32 data_021c8c5c;
extern s8 *func_020f3630(s8 *);
void func_020e3ac4(s8 *arg0, u32 arg1, s32 arg2) {
    s16 a;
    s16 b;
    s8 c;
    s32 t;
    s8 *p;
    t = (*(s32 *) (arg0 + 4) - 0x53) * 0xC + (data_021c8c5c + 0x5A54);
    c = 0;
    if (*(u8 *) (t + 1) == 4) {
        switch (arg1) {
            default:
                break;
            case 2:
                a = *(s16 *) ((s8 *) data_0215cf0c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cf0c + (arg2 + 1) * 2);
                c = data_0215d1c8[arg2 >> 1];
                break;
            case 3:
                a = *(s16 *) ((s8 *) data_0215cf3c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cf3c + (arg2 + 1) * 2);
                c = data_0215d1d4[arg2 >> 1];
                break;
            case 6:
                a = *(s16 *) ((s8 *) data_0215cf6c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cf6c + (arg2 + 1) * 2);
                c = data_0215d1e0[arg2 >> 1];
                break;
            case 7:
                a = *(s16 *) ((s8 *) data_0215cedc + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cedc + (arg2 + 1) * 2);
                c = data_0215d1bc[arg2 >> 1];
                break;
            case 9:
                a = *(s16 *) ((s8 *) data_0215ceac + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215ceac + (arg2 + 1) * 2);
                c = data_0215d1b0[arg2 >> 1];
                break;
            case 8:
                a = *(s16 *) ((s8 *) data_0215cf9c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cf9c + (arg2 + 1) * 2);
                c = data_0215d1ec[arg2 >> 1];
                break;
            case 4:
                a = *(s16 *) ((s8 *) data_0215cfcc + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cfcc + (arg2 + 1) * 2);
                c = data_0215d1f8[arg2 >> 1];
                break;
        }
    } else {
        switch (arg1) {
            default:
                break;
            case 1:
                a = *(s16 *) ((s8 *) data_0215ccfc + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215ccfc + (arg2 + 1) * 2);
                break;
            case 2:
                a = *(s16 *) ((s8 *) data_0215cd2c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cd2c + (arg2 + 1) * 2);
                break;
            case 3:
                a = *(s16 *) ((s8 *) data_0215cd5c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cd5c + (arg2 + 1) * 2);
                break;
            case 6:
                a = *(s16 *) ((s8 *) data_0215cd8c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cd8c + (arg2 + 1) * 2);
                break;
            case 7:
                a = *(s16 *) ((s8 *) data_0215cdbc + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cdbc + (arg2 + 1) * 2);
                break;
            case 9:
                a = *(s16 *) ((s8 *) data_0215cdec + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215cdec + (arg2 + 1) * 2);
                break;
            case 0:
                a = *(s16 *) ((s8 *) data_0215ce1c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215ce1c + (arg2 + 1) * 2);
                break;
            case 4:
                a = *(s16 *) ((s8 *) data_0215ce4c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215ce4c + (arg2 + 1) * 2);
                break;
            case 8:
                a = *(s16 *) ((s8 *) data_0215ce7c + arg2 * 2);
                b = *(s16 *) ((s8 *) data_0215ce7c + (arg2 + 1) * 2);
                break;
        }
    }
    p                      = func_020f3630(arg0);
    *(s16 *) p             = a;
    *(s16 *) (p + 2)       = b;
    *(s8 *) (t + 0xB)      = c;
    *(s32 *) (arg0 + 0x68) = 0;
    *(s32 *) (arg0 + 0x6C) = 0;
}
