/* raise from projets/lego-star-wars-ii-the-original-trilogy/src/auto/raise.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
extern s32 func_020064f0(void *);
extern void func_020063d4(void *);
extern void func_02006458(void *);
extern void func_0200ef9c(s32);
extern M2C_UNK data_020e6dd0;
extern M2C_UNK data_020e3c24;
extern M2C_UNK data_020e6ce0;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_020e6d04;
extern void (*data_020e7100[])(s32);
s32 func_02011710(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_020064f0(&data_020e6dd0) == 0) {
        (*(s32 *) ((s8 *) (&data_020e6ce0) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e3c24) + (0x4)))) + (0x6c)));
        data_020e6d04.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_020e6ce0) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e3c24) + (0x4)))) + (0x6c)))) {
            data_020e6d04.f1c = data_020e6d04.f1c + 1;
        } else {
            func_020063d4(&data_020e6dd0);
            (*(s32 *) ((s8 *) (&data_020e6ce0) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e3c24) + (0x4)))) + (0x6c)));
            data_020e6d04.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_020e7100[idx];
    if (handler != (void (*)(s32)) 1) {
        data_020e7100[idx] = 0;
    }
    if (--data_020e6d04.f1c == 0) {
        func_02006458(&data_020e6dd0);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_0200ef9c(0);
    }
    handler(sig);
    return 0;
}
