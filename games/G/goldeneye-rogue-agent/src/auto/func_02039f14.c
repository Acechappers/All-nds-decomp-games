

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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Blk;

typedef struct {
    u8 pad[0xFC];
    s32 fc;
} G;

extern G data_020c597c;
extern M2C_UNK data_020c5a5c;

void func_02039f14(Blk *arg0) {
    *(Blk *) &data_020c5a5c = *arg0;
    data_020c597c.fc &= ~0x8;
}