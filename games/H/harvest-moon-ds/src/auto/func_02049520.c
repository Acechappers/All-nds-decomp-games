#include "m2c.h"
struct A {
    s16 id;
    s16 unk_02;
};
struct B {
    s32 id;
    s32 unk_04;
    s32 unk_08;
};
s32 func_02049520(s32 arg0, struct A *list, s32 n, struct B *tab) {
    s32 count = 0;
    s32 i;
    s32 j;
    s32 found;
    s32 k;
    for (i = 0; i < 0x30; i++) {
        if (tab[i].id < 0) {
            break;
        }
        count++;
    }
    for (j = 0; j < n; j++) {
        found = 0;
        for (k = 0; k < count; k++) {
            if (list[j].id == tab[k].id) {
                found = 1;
                break;
            }
        }
        if (found == 0) {
            return 0;
        }
    }
    return 1;
}
