#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    s32 unk_0c;
} Obj;
u32 func_02002748(void *, void *);
u8 *func_020869ec(s32, s32);
void func_02067fe0(u16, void *, s32);
void func_0209b6bc(s32 arg0) {
    s32 local;
    Obj *p;
    volatile u16 z;

    if (func_02002748(&local, 0) == 0) {
        data_021441bc = local;
    }
    p         = (Obj *) func_020869ec(arg0, 0x24);
    p->unk_00 = 0;
    p->unk_02 = 1;
    p->unk_04 = 0;
    p->unk_06 = 0;
    p->unk_08 = 0;
    p->unk_0c = 0;
    z         = 0;
    func_02067fe0(z, (u8 *) p + 0x10, 0x14);
    data_0215c670 = (u8 *) p;
}
