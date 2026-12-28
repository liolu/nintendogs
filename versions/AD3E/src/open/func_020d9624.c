#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x2];
    u16 unk_0e;
} Obj;
void func_020d9a6c(s8 *, s32);
void func_020d97d0(void *);
void func_020d9624(s32 arg0, s32 arg1, s32 arg2) {
    Obj *p;
    s16 idx;

    p = (Obj *) data_02159e7c;
    func_020d9a6c((s8 *) p, 3);
    p->unk_04 = 2;
    p->unk_06 = 1;
    p->unk_08 = 0;
    p->unk_0a = (u16) arg2;
    p->unk_0e = (u16) arg1;
    idx       = (s16) p->unk_0e;
    M2C_FIELD((s8 *) p + 0x20 + idx * 0x14, u16 *, 0) |= 1;
    M2C_FIELD((s8 *) p + 0x20 + idx * 0x14, s16 *, 2) = idx;
    if (arg0 != 0) {
        func_020d97d0((void *) arg0);
    }
}
