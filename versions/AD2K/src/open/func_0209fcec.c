#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Obj;
s32 func_0206c09c(void *);
void func_0206c3a0(void *, s32);
void func_0206c104(void *, s32);
void func_0209fcec(s32 arg0) {
    Obj *q = (Obj *) (data_0215c7a8);
    u8 *p  = data_0215c7ac;

    if (*(u32 *) p == 0) {
        return;
    }
    if (q->unk_2c == 0) {
        return;
    }
    if (func_0206c09c(p) != 0x7E) {
        return;
    }
    if (arg0 < 0x50) {
        func_0206c3a0(p, 0x1E);
        q->unk_2c = 0;
        return;
    }
    func_0206c104(p, arg0 >> 3);
}
