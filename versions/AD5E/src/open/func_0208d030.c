#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Obj;
s32 func_02070c84(void *);
void func_02070f88(void *, s32);
void func_02070cec(void *, s32);
void func_0208d030(s32 arg0) {
    Obj *q = (Obj *) (data_02154370);
    u8 *p  = data_02154374;

    if (*(u32 *) p == 0) {
        return;
    }
    if (q->unk_2c == 0) {
        return;
    }
    if (func_02070c84(p) != 0x7E) {
        return;
    }
    if (arg0 < 0x50) {
        func_02070f88(p, 0x1E);
        q->unk_2c = 0;
        return;
    }
    func_02070cec(p, arg0 >> 3);
}
