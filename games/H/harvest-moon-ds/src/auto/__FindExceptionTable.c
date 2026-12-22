#include "m2c.h"
extern char __exception_table_start__[], __exception_table_end__[];
typedef struct {
    s32 pad[3];
    void *start, *end;
} T;
s32 __FindExceptionTable(T *t) {
    t->start = __exception_table_start__;
    t->end   = __exception_table_end__;
    return 1;
}
