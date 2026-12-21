/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a622c from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/main/func_020a622c.legacy.c (license: MIT),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct {
    int field_0;
    int field_4;
} A1_t;
struct s_020a5f10 {
    int f0;
    int f4;
};
extern unsigned int func_0207a048(unsigned int value);
extern void func_020756f0(void *a0, A1_t *a1);
extern void func_020756c8(int a0, int *a1);
extern int func_02075770(struct s_020a5f10 *self);
extern void func_020757a4(int *out);
extern int func_020757ec(void);
extern void func_02075664(int arg);
extern void func_0207b398(void *, int);
extern void func_0207b364(void);
extern void func_020798d8(int, const void *, void *, int);
extern void func_02079a8c(const void *, void *, int);
extern void func_020753d8(int);
extern int data_020c4ff0;
extern u16 data_020c4fec[];
typedef struct {
    u8 pad[0x80];
    u8 payload[0x2c];
    u32 code;
    u16 fB0;
    u8 padB2[3];
    u8 bytes[3];
    u8 padB8[6];
    u16 id;
} RomInfo;
typedef struct {
    u16 id;
    u8 bytes[3];
    u8 pad;
    u16 f6;
    u32 code;
} Shared;
extern RomInfo data_020c5020;
extern u8 data_020c5024[];
void func_02075a98(void) {
    A1_t irq;
    struct s_020a5f10 saved;
    u32 old;
    int bit;
    u32 ime;
    int i;

    if (data_020c4ff0 != 0) {
        return;
    }
    data_020c4ff0 = 1;
    if ((*(volatile u16 *) 0x04000300 & 1) == 0) {
        return;
    }
    old                          = func_0207a048(0x40000);
    ime                          = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 1;
    func_020756f0((void *) data_020c4fec[1], &irq);
    bit = (*(volatile u16 *) 0x04000204 & 0x8000) >> 15;
    func_020757a4((int *) &saved);
    *(volatile u16 *) 0x04000204 &= ~0x8000;
    func_0207b398((void *) ((int) &data_020c5020 + 0x80), 0x40);
    func_020798d8(1, (void *) 0x08000080, (u8 *) &data_020c5020 + 0x80, 0x40);
    *(volatile u16 *) 0x04000204 = (*(volatile u16 *) 0x04000204 & ~0x8000) | (bit << 15);
    func_02075770(&saved);
    func_020756c8(data_020c4fec[1], (int *) &irq);
    if (*(u8 *) 0x027fff9b != 0 || *(u8 *) 0x027fff9a == 0) {
        RomInfo *rom   = &data_020c5020;
        Shared *shared = (Shared *) 0x027ffc30;
        shared->id     = rom->id;
        for (i = 0; i < 3; i++) {
            shared->bytes[i] = ((u8 *) ((u32) rom + i))[0xb5];
        }
        shared->f6         = rom->fB0;
        shared->code       = rom->code;
        *(u8 *) 0x027fff9b = func_020757ec() != 0;
        *(u8 *) 0x027fff9a = 1;
    }
    func_02079a8c((const void *) 0xffff0020, data_020c5024, 0x9c);
    func_0207b364();
    func_02075664((((u32) &data_020c5020 - 0x02000000) >> 5 << 6) | 1);
    while (data_020c4fec[0] != 1) {
        func_020753d8(1);
    }
    *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = ime;
    func_0207a048(old);
}
