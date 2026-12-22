#include "m2c.h"
typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Pos;
typedef struct {
    u32 a;
    u32 b;
} Pr;
static inline s32 more(u32 c) {
    s32 r = 0;
    if (c && c != '/' && c != '\\') {
        r = 1;
    }
    return r;
}
typedef struct {
    Pos pos;
    u32 isDir;
    u32 len;
    u8 name[0x80];
} Entry;
typedef struct {
    u8 pad[0x20];
    Pos dir;
    u32 parent;
    Entry *ent;
    u32 skip;
    u8 pad3[4];
    u8 *path;
    u32 findDir;
    Pos *res;
} File;
s32 func_021430a0(File *, s32);
void func_02143338(File *, u32);
s32 func_02143230(u8 *, u8 *, s32);
s32 func_0214355c(File *file) {
    u8 *path    = file->path;
    u32 findDir = file->findDir;
    Entry ent;
    func_021430a0(file, 2);
    for (; *path; path += *path ? 1 : 0) {
        s32 len;
        u32 isDir;
        for (len = 0; more(isDir = path[len]); len++)
            ;
        if (isDir || findDir) {
            isDir = 1;
        }
        if (len == 0) {
            return 1;
        }
        if (*path == '.') {
            if (len == 1) {
                path++;
                continue;
            }
            if (len == 2 & path[1] == '.') {
                if (((u16 *) &file->dir)[2] != 0) {
                    func_02143338(file, file->parent);
                }
                path += 2;
                continue;
            }
        }
        if (len > 0x7F) {
            return 1;
        }
        file->ent  = &ent;
        file->skip = 0;
        for (;;) {
            if (func_021430a0(file, 3)) {
                return 1;
            }
            if (isDir != ent.isDir || len != ent.len || func_02143230(path, ent.name, len)) {
                continue;
            }
            if (isDir) {
                *(Pos *) &file->ent = ent.pos;
                path += len;
                func_021430a0(file, 2);
            } else {
                if (findDir) {
                    return 1;
                }
                *(Pr *) file->res = *(Pr *) &ent.pos;
                return 0;
            }
            break;
        }
    }
    if (!findDir) {
        return 1;
    }
    *file->res = file->dir;
    return 0;
}
