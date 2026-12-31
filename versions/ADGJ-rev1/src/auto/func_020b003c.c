/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"
typedef struct {
    s32 cur;
    s32 prev;
} S;
typedef struct {
    char pad[0x8b8];
    S s;
} Obj;
void func_020b003c(Obj *o) {
    S *s = &o->s;
    if (o->s.cur != 4) {
        s->prev = o->s.cur;
    }
}
