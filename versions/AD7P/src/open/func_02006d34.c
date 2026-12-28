#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    void *unk_04;
} Obj;
void *func_02003928(s32, u32);
void func_0206cfb4(u32, void *, u32);
void func_020cde80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02090a8c(M2C_UNK);
void func_0207d000(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206cf80(M2C_UNK, void *, M2C_UNK);
s32 func_02009364(M2C_UNK, M2C_UNK);
void func_02003798(s32 *arg0);
void *func_02006d34(s32 arg0, s32 arg1) {
    Obj *p;
    volatile s32 fill;

    p = (Obj *) ((u8 *) func_02003928(arg0, 8));
    if ((u8 *) p != NULL) {
        p->unk_00 = (u16) arg1;
        p->unk_02 = 0;
        p->unk_04 = (void *) func_02003928(arg0, arg1 << 3);
        p->unk_02 = 0;
        fill      = 0xC0;
        func_0206cfb4(fill, p->unk_04, p->unk_00 << 3);
    }
    return (u8 *) p;
}
