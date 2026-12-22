/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u8 kind;
    u8 pad;
    u16 id;
    u16 type;
    u16 pad2[5];
} Item;
typedef struct {
    s32 a;
    s32 b;
} Pos;
extern void func_02142ad4(Pos *);
extern s32 func_02142af4(void *, Item *, Pos *);
extern s32 func_0213ad94(void *, s32, void *, s32);

s32 func_0213acc4(void *a, void *arc, s32 type, void *d, s32 e) {
    Item item;
    Pos pos;
    Pos tmp;
    func_02142ad4(&tmp);
    pos = tmp;
    if (arc == 0) {
        return 0;
    }
    while (func_02142af4(arc, &item, &pos)) {
        if (item.kind == 1 && type == item.type) {
            if (!func_0213ad94(a, item.id, d, e)) {
                return 0;
            }
        }
    }
    return 1;
}
