/* compiler: 2.0/sp1p5 -profile */
/* r60 c15: u32 w40:16 bitfield instead of (u16) cast of a u32 field: the cast lowering created the lsl temp last (v94) and it
 * was coloured first */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct P {
    int a, b, c, d, e;
} P;
typedef struct E {
    char pad[0x40];
    u32 w40 : 16;
    u32 w40hi : 16;
    char pad2[0x4c - 0x44];
    u32 lo : 7;
    u32 nib : 4;
    u32 hi : 21;
    char pad3[0xd0 - 0x50];
} E;
extern E *data_ov000_02051550;
extern u16 *ReadFileAndUncomp(int, P *, int *, int);
extern void OS_FreeToHeap(int, int, void *);

void putOneSomeFrame(int a0, u16 *dst, int flip, int idx) {
    int sp0;
    P p;
    u32 hi;
    u16 *src;
    int off = idx * 0xd0;
    hi      = ((u32) ((E *) ((char *) data_ov000_02051550 + off))->nib) << 28;
    p.a     = 5;
    p.b     = 5;
    p.c     = a0;
    src     = ReadFileAndUncomp(3, &p, &sp0, 5);
    if (flip == 0) {
        int i = 0;
        do {
            u16 v = src[i];
            int m = v & 0x3ff;
            if (m != 0) {
                if (m < 0x80) {
                    *dst = ((v + ((E *) ((char *) data_ov000_02051550 + off))->w40) & 0xfff) | (hi >> 16);
                } else {
                    *dst = 0;
                }
            }
            i++;
            dst++;
        } while (i < 0x300);
    } else {
        int i = 0;
        do {
            u16 v = src[i];
            int m = v & 0x3ff;
            if (m != 0) {
                int r = ((v + ((E *) ((char *) data_ov000_02051550 + off))->w40) & 0xfff) | (hi >> 16);
                r ^= 0x400;
                if (m >= 0x80) {
                    r = 0;
                }
                (dst + (0x1f - (i & 0x1f)))[i & ~0x1f] = r;
            }
            i++;
        } while (i < 0x300);
    }
    if (src != 0) {
        OS_FreeToHeap(0, -1, src);
    }
}
