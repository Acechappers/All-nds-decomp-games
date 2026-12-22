#include "m2c.h"
typedef struct File File;
typedef struct Arc {
    u8 pad0[0x1c];
    volatile u32 flags;
    File *prevDummy;
    File *next;
    u8 pad28[0x54 - 0x28];
    s32 (*proc)(File *, s32);
    u32 procFlags;
} Arc;
struct File {
    File *volatile prev;
    File *next;
    Arc *arc;
    volatile u32 stat;
    s32 cmd;
    s32 err;
    u8 queue[8];
};
extern s32 func_02141124(void);
extern void func_02141138(s32);
extern void func_02143044(File *, s32);
extern void func_02143e50(File *);
extern s32 func_02143ee4(File *);
extern void func_0214010c(void *);
static inline s32 isSuspended(Arc *a) {
    return a->flags & 8 ? 1 : 0;
}
static inline s32 isRunning(Arc *a) {
    return a->flags & 0x10 ? 1 : 0;
}
static inline s32 isSync(File *f) {
    return f->stat & 4 ? 1 : 0;
}
static inline void unlink(File *f) {
    File *p = f->prev;
    File *n = f->next;
    if (p != NULL) {
        p->next = n;
    }
    if (n != NULL) {
        n->prev = p;
    }
}
static inline void append(File *t, File *f) {
    unlink(f);
    while (t->next != NULL) {
        t = t->next;
    }
    t->next = f;
    f->prev = t;
    f->next = NULL;
}
s32 func_02143f28(File *f, s32 cmd) {
    Arc *arc = f->arc;
    s32 bit  = 1 << cmd;
    s32 e;
    f->cmd = cmd;
    f->err = 2;
    f->stat |= 1;
    e = func_02141124();
    if (arc->flags & 0x80) {
        func_02143044(f, 3);
        func_02141138(e);
        return 0;
    }
    if (bit & 0x1fc) {
        f->stat |= 4;
    }
    append((File *) &arc->prevDummy, f);
    if (!isSuspended(arc) && !isRunning(arc)) {
        arc->flags |= 0x10;
        func_02141138(e);
        if (arc->procFlags & 0x200) {
            arc->proc(f, 9);
        }
        e = func_02141124();
        f->stat |= 0x40;
        if (!isSync(f)) {
            func_02141138(e);
            func_02143e50(f);
            return 1;
        }
        func_02141138(e);
    } else {
        if (!isSync(f)) {
            func_02141138(e);
            return 1;
        }
        do {
            func_0214010c(f->queue);
        } while (!(f->stat & 0x40));
        func_02141138(e);
    }
    return func_02143ee4(f);
}
