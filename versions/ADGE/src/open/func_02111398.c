#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x8];
    u16 unk_0e;
    u16 unk_10;
} Obj;
extern void *data_0215a04c;
extern void func_02111b88(void *arg0, s32 arg1);
void func_02111398(Unk1 *arg0, s32 arg1, s32 arg2) {
    Obj *p;
    s16 idx;

    p = (Obj *) data_0215a04c;
    func_02111b88((s8 *) p, 0x10);
    p->unk_04    = 0;
    p->unk_0e  = arg1;
    p->unk_10 = arg2;
    idx                 = (s16) p->unk_0e;
    M2C_FIELD((s8 *) p + 0x20 + idx * 0x14, u16 *, 0) |= 1;
    M2C_FIELD((s8 *) p + 0x20 + idx * 0x14, s16 *, 2) = idx;
    if ((s32) arg0 != 0) {
        *(u32 *) (s32) arg0       = 0x42415448;
        arg0->unk_04 = 0;
    }
}
