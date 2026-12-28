#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Obj;
s32 func_0207103c(void *);
void func_02071340(void *, s32);
void func_020710a4(void *, s32);
void func_0209ee78(s32 arg0) {
    Obj *q = (Obj *) (data_02159880);
    u8 *p  = data_02159884;

    if (*(u32 *) p == 0) {
        return;
    }
    if (q->unk_2c == 0) {
        return;
    }
    if (func_0207103c(p) != 0x7E) {
        return;
    }
    if (arg0 < 0x50) {
        func_02071340(p, 0x1E);
        q->unk_2c = 0;
        return;
    }
    func_020710a4(p, arg0 >> 3);
}
