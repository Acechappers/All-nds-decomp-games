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
extern s32 func_02055ff4(void *);
extern void func_02055ed8(void *);
extern void func_02055f5c(void *);
extern void func_02000de4(s32);
extern M2C_UNK data_020c67c0;
extern M2C_UNK data_020e805c;
extern M2C_UNK data_020c66d0;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_020c66f4;
extern void (*data_020c6af4[])(s32);
s32 func_02003560(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_02055ff4(&data_020c67c0) == 0) {
        (*(s32 *) ((s8 *) (&data_020c66d0) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e805c) + (0x4)))) + (0x6c)));
        data_020c66f4.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_020c66d0) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e805c) + (0x4)))) + (0x6c)))) {
            data_020c66f4.f1c = data_020c66f4.f1c + 1;
        } else {
            func_02055ed8(&data_020c67c0);
            (*(s32 *) ((s8 *) (&data_020c66d0) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020e805c) + (0x4)))) + (0x6c)));
            data_020c66f4.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_020c6af4[idx];
    if (handler != (void (*)(s32)) 1) {
        data_020c6af4[idx] = 0;
    }
    if (--data_020c66f4.f1c == 0) {
        func_02055f5c(&data_020c67c0);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_02000de4(0);
    }
    handler(sig);
    return 0;
}
