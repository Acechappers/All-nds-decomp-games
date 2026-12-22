#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
typedef struct {
    u8 pad[0x2C];
    void *buf;
} S;
extern s32 data_0217c70c[];
extern char data_02194368[];
extern void func_020c7724(File *);
extern void func_020c7734(File *, char *);
extern void func_020c77ac(File *);
extern void func_020c7850(File *, s32, void *);
extern void func_020c7864(File *, s32, s32);
extern void *func_020c8b28(s32);
extern u8 *func_020c923c(s32);
extern u8 *func_020c931c(s32);
extern void func_020c92a4(s32);
extern void func_02141720(void *, void *, s32);
void func_020fb514(S *self, s32 idx, s32 a) {
    s32 r[2];
    File f;
    u8 *p;
    u8 *q;
    void *buf;
    s32 size;
    f.vt = data_0217c70c;
    func_020c7724(&f);
    func_020c7734(&f, data_02194368);
    func_020c7864(&f, idx * 4, 0);
    func_020c7850(&f, 8, r);
    func_020c7864(&f, r[0], 0);
    p = func_020c923c(a);
    q = func_020c931c(a);
    func_020c7850(&f, 0x20, p + 0x1E0);
    func_02141720(p + 0x1E0, q + 0x1E0, 0x20);
    func_020c92a4(a);
    size      = r[1] - r[0] - 0x20;
    self->buf = func_020c8b28(size);
    func_020c7850(&f, size, self->buf);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
