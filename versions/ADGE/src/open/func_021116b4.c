#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u8 unk_0a[0x4];
    u16 unk_0e;
} Obj;
extern s8 *data_0215a04c;
void func_02111b88(s8 *, s32);
void func_021118ec(void *);
void func_021116b4(s32 arg0, s32 arg1, s32 arg2) {
    Obj *p;
    s16 idx;

    p = (Obj *) data_0215a04c;
    func_02111b88((s8 *) p, 4);
    p->unk_04   = 3;
    p->unk_06   = 2;
    p->unk_08   = (u16) arg2;
    p->unk_0e = (u16) arg1;
    idx                = (s16) p->unk_0e;
    M2C_FIELD((s8 *) p + 0x20 + idx * 0x14, u16 *, 0) |= 1;
    M2C_FIELD((s8 *) p + 0x20 + idx * 0x14, s16 *, 2) = idx;
    if (arg0 != 0) {
        func_021118ec((void *) arg0);
    }
}
