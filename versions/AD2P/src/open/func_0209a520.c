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
u32 func_020026d4(void *, void *);
u8 *func_020038b8(s32, s32);
void func_0206cfac(u16, void *, s32);
void func_0209a520(s32 arg0) {
    s32 local;
    Obj *p;
    volatile u16 z;

    if (func_020026d4(&local, 0) == 0) {
        data_02141e8c = local;
    }
    p         = (Obj *) func_020038b8(arg0, 0x24);
    p->unk_00 = 0;
    p->unk_02 = 1;
    p->unk_04 = 0;
    p->unk_06 = 0;
    p->unk_08 = 0;
    p->unk_0c = 0;
    z         = 0;
    func_0206cfac(z, (u8 *) p + 0x10, 0x14);
    data_02158ec8 = (u8 *) p;
}
