#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Obj;
s32 func_020708d0(void *);
void func_02070c18(void *, s32);
void func_02070938(void *, s32);
void func_0209eae4(s32 arg0) {
    Obj *q = (Obj *) (data_02159198);
    u8 *p  = data_0215919c;

    if (*(u32 *) p == 0) {
        return;
    }
    if (q->unk_2c == 0) {
        return;
    }
    if (func_020708d0(p) != 0x7f) {
        return;
    }
    if (arg0 < 0x50) {
        func_02070c18(p, 0x1E);
        q->unk_2c = 0;
        return;
    }
    func_02070938(p, arg0 >> 3);
}
