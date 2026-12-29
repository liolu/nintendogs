#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u16 unk_20;
} Obj;
extern void func_01ffefe4();
void func_020fec08(M2C_UNK, M2C_UNK);
void func_020ff594(Obj *arg0, s32 arg1) {
    Unk1 *ptr;
    arg0->unk_20 |= 2;
    ptr         = (Unk1 *) (arg0->unk_1c);
    ptr->unk_18 = (s32) func_01ffefe4;
    func_020fec08(arg0->unk_1c, arg1);
}
