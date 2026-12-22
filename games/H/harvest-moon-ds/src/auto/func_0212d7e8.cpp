#include "m2c.h"
struct Obj {
    s32 y;
    s32 x;
    s32 h;
    u8 p[2];
    u8 flags;
};
struct Node {
    Node *next;
    Obj *obj;
    u16 key;
    u8 b;
    u8 pad;
};
struct List {
    Node *head;
    s32 p4, p8;
    Node *mid;
    u16 hi;
    u16 lo;
};
struct S {
    u16 count;
    u16 p2;
    Node nodes[127];
    List lists[5];
    s32 pad;
    s32 miny, minx, maxy, maxx;
};
extern "C" void func_0212d7e8(S *s, s32 layer, u16 key, Obj *o, u8 b) {
    List *l = &s->lists[layer];
    if (s->count >= 0x7F) {
        return;
    }
    if (!(o->flags & 1)) {
        return;
    }
    s32 y = o->y;
    if (y <= s->miny) {
        return;
    }
    s32 x = o->x - o->h;
    if (x <= s->minx) {
        return;
    }
    if (s->maxy <= y) {
        return;
    }
    if (s->maxx <= x) {
        return;
    }
    Node *n   = &s->nodes[s->count];
    n->obj    = o;
    n->key    = key;
    n->b      = b;
    Node **pp = (Node **) l->mid;
    if (key > l->mid->key) {
        pp = (Node **) l;
        l->hi++;
    } else {
        l->lo++;
    }
    Node *p;
    for (p = *pp; p != 0; p = p->next) {
        if (p->key < key) {
            break;
        }
        pp = (Node **) p;
    }
    *pp     = n;
    n->next = p;
    s->count++;
    s32 d = l->hi - l->lo;
    if (d > 5 || -d > 5) {
        s32 sum = l->hi + l->lo;
        l->hi   = sum >> 1;
        l->lo   = sum - l->hi;
        s32 n   = l->hi;
        Node *m = l->head;
        for (s32 i = 0; i < n; i++) {
            m = m->next;
        }
        l->mid = m;
    }
}
