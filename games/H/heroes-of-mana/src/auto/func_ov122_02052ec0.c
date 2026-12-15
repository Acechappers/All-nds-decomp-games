/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    u8 pad0[0x24];
    s32 start;
    s32 end;
    u8 pad2c[0x48 - 0x2c];
} FSF;

typedef struct {
    u8 pad0[0xde0];
    u32 flags;
    u8 pad1[0xdf4 - 0xde4];
    u8 *t[14];
    u8 pad2[0xe3c - 0xe2c];
    void *r[4];
} G;

extern s32 data_ov122_02061cc0;
extern G data_ov122_02065604;

void func_02013190(FSF *);
s32 FS_OpenFile(FSF *, s32);
u8 *func_0200ed38(s32, s32, s32);
void func_0201360c(FSF *, u8 *, s32);
void MI_UncompressLZ8(u8 *, u8 *);
void DC_FlushRange(u8 *, s32);
void MIi_CpuCopy16(void *, void *, s32);
static inline void MI_CpuCopy16(void *a0, void *a1, s32 a2) {
    MIi_CpuCopy16(a0, a1, a2);
}

u8 *func_0200aaa4(void);
u8 *func_0200aa84(void);
u8 *func_0200aad8(void);
u8 *G2S_GetBG2CharPtr(void);
u8 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG3ScrPtr(void);
u8 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG3ScrPtr(void);
void func_ov122_02052e24(u8 *, s32);
void func_ov122_02052e5c(u8 *, s32);
void func_ov122_02052e94(u8 *, u8 *);
void OS_FreeToHeap(s32, s32, void *);
void func_020134b8(FSF *);

void func_ov122_02052ec0(void) {
    FSF f;
    s32 size;
    u8 *buf;
    u8 *comp;
    s32 len;
    u8 *p;
    s32 i;
    s32 off;
    u32 n;
    u32 c;
    u32 sz;
    u8 *a;
    u32 *q;
    u8 *r6;
    u8 *bg;
    u8 *mn;

    s32 id = data_ov122_02061cc0;

    func_02013190(&f);
    if (FS_OpenFile(&f, id) == 0) {
        return;
    }
    size = f.end - f.start;
    comp = func_0200ed38(0, -1, size);
    if (comp != 0) {
        func_0201360c(&f, comp, size);
        len = *(u32 *) comp >> 8;
        buf = func_0200ed38(0, -1, len);
        if (buf != 0) {
            MI_UncompressLZ8(comp, buf);
            DC_FlushRange(buf, len);
            MI_CpuCopy16(buf, (void *) 0x5000000, 0x200);
            MI_CpuCopy16(buf, (void *) 0x5000400, 0x200);
            MI_CpuCopy16(buf + 0x200, (void *) 0x5000200, 0x200);
            MI_CpuCopy16(buf + 0x200, (void *) 0x5000600, 0x200);
            MI_CpuCopy16(buf + 0x400, func_0200aaa4(), 0x8000);
            MI_CpuCopy16(buf + 0x400, func_0200aa84(), 0x8000);
            MI_CpuCopy16(buf + 0x400, func_0200aad8(), 0x8000);
            MI_CpuCopy16(buf + 0x400, G2S_GetBG2CharPtr(), 0x8000);
            MI_CpuCopy16(buf + 0x8400, (void *) 0x6400000, 0xb540);
            MI_CpuCopy16(buf + 0x8400, (void *) 0x6600000, 0xb540);
            bg = (u8 *) 0x6600000;
            MI_CpuCopy16(buf + 0x8400, bg + 0x10000, 0xb540);
            MI_CpuCopy16(buf + 0x15140, G2S_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x14140, G2S_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x15140, G2_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x14140, G2_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x14940, G2_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x13940, G2_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x14940, G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x13940, G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x15940, data_ov122_02065604.t[0], 0x800);
            MI_CpuCopy16(buf + 0x16140, data_ov122_02065604.t[1], 0x800);
            MI_CpuCopy16(buf + 0x16940, data_ov122_02065604.t[2], 0x800);
            MI_CpuCopy16(buf + 0x17140, data_ov122_02065604.t[3], 0x800);
            MI_CpuCopy16(buf + 0x17940, data_ov122_02065604.t[4], 0x800);
            MI_CpuCopy16(buf + 0x18140, data_ov122_02065604.t[5], 0x800);
            MI_CpuCopy16(buf + 0x18940, data_ov122_02065604.t[6], 0x800);
            MI_CpuCopy16(buf + 0x19140, data_ov122_02065604.t[7], 0x800);
            MI_CpuCopy16(buf + 0x19940, data_ov122_02065604.t[8], 0x800);
            MI_CpuCopy16(buf + 0x1a140, data_ov122_02065604.t[9], 0x800);
            MI_CpuCopy16(buf + 0x1a940, data_ov122_02065604.t[10], 0x800);
            MI_CpuCopy16(buf + 0x1b140, data_ov122_02065604.t[11], 0x800);
            MI_CpuCopy16(buf + 0x1b940, data_ov122_02065604.t[12], 0x800);
            MI_CpuCopy16(buf + 0x1c140, data_ov122_02065604.t[13], 0x800);
            off = i = 0;
            p       = buf + 0x1c940;
            do {
                func_ov122_02052e24(p + off, i);
                func_ov122_02052e5c(p + off, i);
                i++;
                off += 0x20;
            } while (i < 16);
            mn = (u8 *) 0x6400000;
            func_ov122_02052e94(buf + 0x1cb40, mn + 0xfe00);
            func_ov122_02052e94(buf + 0x1cb40, bg + 0xfe00);
            q                        = (u32 *) (buf + 0x1cbc0);
            n                        = *q++;
            sz                       = n * 4;
            a                        = func_0200ed38(0, -1, sz);
            data_ov122_02065604.r[0] = a;
            MI_CpuCopy16(q, a, sz);
            q += n;
            n                        = *q++;
            sz                       = n * 8;
            a                        = func_0200ed38(0, -1, sz);
            data_ov122_02065604.r[1] = a;
            MI_CpuCopy16(q, a, sz);
            q += sz / 4;
            c                        = *q++;
            sz                       = c * 4;
            a                        = func_0200ed38(0, -1, sz);
            data_ov122_02065604.r[2] = a;
            MI_CpuCopy16(q, a, sz);
            q += c * 4 / 4;
            n                        = *q * 4;
            a                        = func_0200ed38(0, -1, n);
            data_ov122_02065604.r[3] = a;
            MI_CpuCopy16(q + 1, a, n);
            data_ov122_02065604.flags = data_ov122_02065604.flags | 8;
            OS_FreeToHeap(0, -1, buf);
        }
        OS_FreeToHeap(0, -1, comp);
    }
    func_020134b8(&f);
}
