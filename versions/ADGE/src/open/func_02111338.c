#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x8];
    u16 unk_0e;
    u8 unk_10[0xa];
    u16 unk_1a;
} Obj;
extern s8 *data_0215a04c;
void func_02111b88(s8 *arg0, s32 arg1);
void func_02111338(s32 arg0, s32 arg1) {
    Obj *p;
    s16 idx;

    p = (Obj *) data_0215a04c;
    func_02111b88((s8 *) p, 0x11);
    p->unk_04    = 0;
    p->unk_1a = (u16) arg0;
    p->unk_0e  = (u16) arg1;
    idx                 = (s16) p->unk_0e;
    M2C_FIELD((s8 *) p + 0x20 + idx * 0x14, u16 *, 0) |= 1;
    M2C_FIELD((s8 *) p + 0x20 + idx * 0x14, s16 *, 2) = idx;
}
