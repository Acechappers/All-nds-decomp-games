/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 p[0x48];
} FSFile;

typedef struct {
    u16 f0;
    u16 f2;
    u16 f4;
    u16 f6;
    u32 size;
    u32 addr;
} Tex;

typedef struct {
    u32 size;
    u32 pos;
} Pal;

typedef struct {
    u32 *data;
    u32 size;
} Blk;

typedef struct {
    s8 c[17];
} Name;

typedef struct {
    u8 id;
    u8 b[6];
    u8 pad7;
    u16 h[3];
    u16 pade;
    u32 w[6];
} Ent;

typedef struct {
    u32 loaded : 1;
    u32 r1 : 31;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
    s32 n14;
    u32 *p18;
    s32 n1c;
    Tex *p20;
    s32 n24;
    Pal *p28;
    s32 n2c;
    Blk *p30;
    s32 n34;
    Name *p38;
    s32 n3c;
    Ent *p40;
    s32 n44;
    u32 *p48;
} Data;

typedef struct {
    u16 a[0x100];
    u16 b[0x100];
    u32 f400;
    u32 dirty : 1;
    u32 r1 : 31;
    u8 p408[8];
} PalSlot;

typedef struct {
    u8 p0[0x1040];
    PalSlot slot[1];
} PalBuf;

extern char *data_ov111_020ebfa4[];
extern u32 data_ov111_020f1398;
extern u32 data_ov111_020f13a0;
extern PalBuf *data_ov111_020ec1a4;

void func_02013190(FSFile *);
s32 FS_OpenFile(FSFile *, char *);
s32 func_0201360c(FSFile *, void *, s32);
s32 DC_FlushRange(void *, s32);
void *func_0200ed38(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void GX_BeginLoadTex(void);
void GX_LoadTex(void *, u32, u32);
void GX_EndLoadTex(void);
void OS_FreeToHeap(s32, s32, void *);
void FS_SeekFile(FSFile *, s32, s32);
void func_020134b8(FSFile *);

void func_ov111_020e3ac8(s32 idx, Data *d) {
    FSFile file;
    s8 buf[20];
    u32 w;
    u16 h;
    u8 b;
    s32 i;
    s32 j;
    char *path;
    void *p;

    path = data_ov111_020ebfa4[idx];
    func_02013190(&file);
    if (FS_OpenFile(&file, path) == 0) {
        return;
    }
    d->loaded = 1;
    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->f4 = w;
    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->f8 = w;
    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->fc = w;
    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->f10 = w;
    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->n14 = w;
    if (d->n14 != 0) {
        d->p18 = func_0200ed38(0, -1, d->n14 << 2);
    }
    for (i = 0; i < d->n14; i++) {
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p18[i] = w;
    }

    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->n1c = w;
    if (d->n1c != 0) {
        d->p20 = func_0200ed38(0, -1, d->n1c << 4);
        MIi_CpuClear16(0, d->p20, d->n1c << 4);
    } else {
        func_0201360c(&file, &w, 4);
        func_0201360c(&file, &w, 4);
        func_0201360c(&file, &w, 4);
    }
    for (i = 0; i < d->n1c; i++) {
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p20[i].size = w;
        func_0201360c(&file, &h, 2);
        DC_FlushRange(&h, 2);
        d->p20[i].f0 = h;
        func_0201360c(&file, &h, 2);
        DC_FlushRange(&h, 2);
        d->p20[i].f6 = h;
        func_0201360c(&file, &h, 2);
        DC_FlushRange(&h, 2);
        d->p20[i].f2 = h;
        func_0201360c(&file, &h, 2);
        DC_FlushRange(&h, 2);
        d->p20[i].f4        = h;
        d->p20[i].addr      = data_ov111_020f1398;
        data_ov111_020f1398 = data_ov111_020f1398 + d->p20[i].size;
    }
    for (i = 0; i < d->n1c; i++) {
        GX_BeginLoadTex();
        p = func_0200ed38(0, -1, d->p20[i].size);
        func_0201360c(&file, p, d->p20[i].size);
        DC_FlushRange(p, d->p20[i].size);
        GX_LoadTex(p, d->p20[i].addr, d->p20[i].size);
        GX_EndLoadTex();
        OS_FreeToHeap(0, -1, p);
    }

    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->n24 = w;
    if (d->n24 != 0) {
        d->p28 = func_0200ed38(0, -1, d->n24 << 3);
        MIi_CpuClear16(0, d->p28, d->n24 << 3);
    } else {
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
    }
    for (i = 0; i < d->n24; i++) {
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p28[i].size = w;
    }
    for (i = 0; i < d->n24; i++) {
        d->p28[i].pos = data_ov111_020f13a0;
        func_0201360c(&file, &data_ov111_020ec1a4->slot[data_ov111_020f13a0 >> 9].b[(data_ov111_020f13a0 & 0x1FF) / 2],
                      d->p28[i].size);
        DC_FlushRange(&data_ov111_020ec1a4->slot[data_ov111_020f13a0 >> 9].b[(data_ov111_020f13a0 & 0x1FF) / 2],
                      d->p28[i].size);
        MIi_CpuCopy16(&data_ov111_020ec1a4->slot[data_ov111_020f13a0 >> 9].b[(data_ov111_020f13a0 & 0x1FF) / 2],
                      &data_ov111_020ec1a4->slot[data_ov111_020f13a0 >> 9].a[(data_ov111_020f13a0 & 0x1FF) / 2],
                      d->p28[i].size);
        data_ov111_020ec1a4->slot[data_ov111_020f13a0 >> 9].dirty = 1;
        data_ov111_020f13a0                                       = data_ov111_020f13a0 + d->p28[i].size;
        if (d->p28[i].size == 8) {
            data_ov111_020f13a0 = data_ov111_020f13a0 + 8;
        }
    }

    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->n2c = w;
    if (d->n2c != 0) {
        d->p30 = func_0200ed38(0, -1, d->n2c << 3);
        MIi_CpuClear16(0, d->p30, d->n2c << 3);
    }
    for (i = 0; i < d->n2c; i++) {
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p30[i].size = w;
    }
    for (i = 0; i < d->n2c; i++) {
        d->p30[i].data = func_0200ed38(0, -1, d->p30[i].size << 2);
        func_0201360c(&file, d->p30[i].data, d->p30[i].size << 2);
        DC_FlushRange(d->p30[i].data, d->p30[i].size << 2);
        d->p30[i].size = d->p30[i].size << 2;
    }

    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->n34 = w;
    if (d->n34 != 0) {
        d->p38 = func_0200ed38(0, -1, d->n34 * 17);
        MIi_CpuClear16(0, d->p38, d->n34 * 17);
    } else {
        FS_SeekFile(&file, 0x14, 1);
    }
    for (i = 0; i < d->n34; i++) {
        func_0201360c(&file, buf, 0x14);
        DC_FlushRange(buf, 0x14);
        d->p38[i].c[0]  = buf[0];
        d->p38[i].c[1]  = buf[1];
        d->p38[i].c[2]  = buf[2];
        d->p38[i].c[3]  = buf[3];
        d->p38[i].c[4]  = buf[4];
        d->p38[i].c[5]  = buf[5];
        d->p38[i].c[6]  = buf[6];
        d->p38[i].c[7]  = buf[7];
        d->p38[i].c[8]  = buf[8];
        d->p38[i].c[9]  = buf[9];
        d->p38[i].c[10] = buf[10];
        d->p38[i].c[11] = buf[11];
        d->p38[i].c[12] = buf[12];
        d->p38[i].c[13] = buf[13];
        d->p38[i].c[14] = buf[14];
        d->p38[i].c[15] = buf[15];
        d->p38[i].c[16] = buf[16];
    }

    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->n3c = w;
    if (d->n3c != 0) {
        d->p40 = func_0200ed38(0, -1, d->n3c * 0x28);
        MIi_CpuClear16(0, d->p40, d->n3c * 0x28);
    }
    for (i = 0; i < d->n3c; i++) {
        d->p40[i].id = i;
        func_0201360c(&file, &b, 1);
        DC_FlushRange(&b, 1);
        d->p40[i].b[0] = b;
        func_0201360c(&file, &b, 1);
        DC_FlushRange(&b, 1);
        d->p40[i].b[1] = b;
        func_0201360c(&file, &b, 1);
        DC_FlushRange(&b, 1);
        d->p40[i].b[2] = b;
        func_0201360c(&file, &b, 1);
        DC_FlushRange(&b, 1);
        d->p40[i].b[3] = b;
        func_0201360c(&file, &b, 1);
        DC_FlushRange(&b, 1);
        d->p40[i].b[4] = b;
        func_0201360c(&file, &b, 1);
        DC_FlushRange(&b, 1);
        d->p40[i].b[5] = b;
        func_0201360c(&file, &h, 2);
        DC_FlushRange(&h, 2);
        d->p40[i].h[0] = h;
        func_0201360c(&file, &h, 2);
        DC_FlushRange(&h, 2);
        d->p40[i].h[1] = h;
        func_0201360c(&file, &h, 2);
        DC_FlushRange(&h, 2);
        d->p40[i].h[2] = h;
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p40[i].w[0] = w;
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p40[i].w[1] = w;
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p40[i].w[2] = w;
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p40[i].w[3] = w;
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p40[i].w[4] = w;
        func_0201360c(&file, &w, 4);
        DC_FlushRange(&w, 4);
        d->p40[i].w[5] = w;
    }

    func_0201360c(&file, &w, 4);
    DC_FlushRange(&w, 4);
    d->n44 = w;
    if (d->n44 != 0) {
        d->p48 = func_0200ed38(0, -1, d->n44 << 2);
    }
    for (i = 0; i < d->n44; i++) {
        func_0201360c(&file, &b, 1);
        DC_FlushRange(&b, 1);
        d->p48[i] = b;
    }
    func_020134b8(&file);
}
