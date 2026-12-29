#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    void *unk_04;
} Obj;
void *func_02003844(s32, u32);
void func_0209dc08(u32, void *, u32);
void func_0207c7f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02100304(M2C_UNK);
void func_020acd54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209dbd4(M2C_UNK, void *, M2C_UNK);
s32 func_02012bf8(M2C_UNK, M2C_UNK);
void func_020036b4(s32 *arg0);
void *func_02006c50(s32 arg0, s32 arg1) {
    Obj *p;
    volatile s32 fill;

    p = (Obj *) ((u8 *) func_02003844(arg0, 8));
    if ((u8 *) p != NULL) {
        p->unk_00 = (u16) arg1;
        p->unk_02 = 0;
        p->unk_04 = (void *) func_02003844(arg0, arg1 << 3);
        p->unk_02 = 0;
        fill      = 0xC0;
        func_0209dc08(fill, p->unk_04, p->unk_00 << 3);
    }
    return (u8 *) p;
}
