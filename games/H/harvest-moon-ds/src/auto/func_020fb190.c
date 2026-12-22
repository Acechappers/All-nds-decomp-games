#include "m2c.h"
typedef struct {
    void *vt;
    s32 pad[0x12];
} File;
extern s32 data_0217c70c[];
extern char data_0219438c[];
extern void func_020c7724(File *);
extern void func_020c7734(File *, char *);
extern void func_020c77ac(File *);
extern void func_020c7850(File *, s32, void *);
extern void func_020c7864(File *, s32, s32);
extern void *func_020c8b28(s32);
void *func_020fb190(s32 idx, void *hdr) {
    s32 r[2];
    File f;
    void *buf;
    s32 size;
    f.vt = data_0217c70c;
    func_020c7724(&f);
    func_020c7734(&f, data_0219438c);
    func_020c7864(&f, idx * 4 + 4, 0);
    func_020c7850(&f, 8, r);
    func_020c7864(&f, r[0], 0);
    func_020c7850(&f, 0x60, hdr);
    size = r[1] - r[0] - 0x60;
    buf  = func_020c8b28(size);
    func_020c7850(&f, size, buf);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
    return buf;
}
