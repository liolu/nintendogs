#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Obj;
s32 func_02071068(void *);
void func_0207136c(void *, s32);
void func_020710d0(void *, s32);
void func_0209ebe4(s32 arg0) {
    Obj *q = (Obj *) (data_02158ffc);
    u8 *p  = data_02159000;

    if (*(u32 *) p == 0) {
        return;
    }
    if (q->unk_2c == 0) {
        return;
    }
    if (func_02071068(p) != 0x7E) {
        return;
    }
    if (arg0 < 0x50) {
        func_0207136c(p, 0x1E);
        q->unk_2c = 0;
        return;
    }
    func_020710d0(p, arg0 >> 3);
}
