#include "m2c.h"
void func_020c4134(s32, const char *);
extern const char data_02189b74[];
extern const char data_02189b7c[];
extern const char data_02189b84[];
extern const char data_02189b90[];
extern const char data_02189b9c[];
extern const char data_02189ba4[];
extern const char data_02189bac[];
extern const char data_02189bb4[];
extern const char data_02189bbc[];
struct G {
    u8 unk_00[0x8E5C];
    u8 unk_8E5C;
};
extern struct G *data_021c8c5c;
void func_0204b604(s32 a, s32 b, s32 c) {
    u8 m = data_021c8c5c->unk_8E5C;
    if (m == 2) {
        func_020c4134(b, c == 0 ? data_02189b74 : data_02189b7c);
    } else if (m == 3) {
        func_020c4134(b, c == 0 ? data_02189b84 : data_02189b90);
    } else if (m == 4) {
        func_020c4134(b, c == 0 ? data_02189b9c : data_02189ba4);
    } else if (m == 5) {
        func_020c4134(b, c == 0 ? data_02189bac : data_02189bb4);
    } else if (m == 1) {
        func_020c4134(b, c == 0 ? data_02189b9c : data_02189bbc);
    }
}
