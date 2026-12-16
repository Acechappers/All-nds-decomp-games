/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 rand(void);

typedef struct {
    u8 unk_00[0x74];
    s8 unk_74[8];
} Ov123Pass;

void func_ov123_02090a5c(Ov123Pass *p) {
    s32 i;
    s32 par;
    s32 prev;
    s32 first;

    p->unk_74[0] = rand() % 93 + 0x21;
    par          = 0;
    i            = 1;
    do {
        prev         = p->unk_74[(u32) (i - 1)];
        first        = p->unk_74[0];
        par          = par ^ ((i ^ prev) & 1) ^ (first & 1) ^ (first < 0x4F ? 1 : 0) ^ (prev < first ? 1 : 0);
        p->unk_74[i] = rand() % 93 + 0x21;
        if ((par != 0 && (p->unk_74[i] & 1) == 0) || (par == 0 && (p->unk_74[i] & 1) == 1)) {
            p->unk_74[i]++;
        }
        i++;
    } while (i < 8);
}
