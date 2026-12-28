#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    void *unk_04;
    u8 unk_08[0x64];
    u16 unk_6c;
    u8 unk_6e[0xc];
    u16 unk_7a;
    u8 unk_7c[0x2c];
    s32 unk_a8;
} Obj;
void func_0206c06c(s32, s32, s32);
void func_0206c004(s32, s32, s32);
void func_0206b798(s32, s32, s32);
void func_0206b9a0(s32, s32, s32);
void func_0206bad8(s32, s32, s32);
void func_0206bce0(s32, s32, s32);
void func_02099698(void) {
    ((Obj *) data_02159744)->unk_6c = 0;
    ((Obj *) data_02159744)->unk_7a = 0xFFFF;
    func_0206c06c((s32) ((s8 *) data_02159744 + 0x1C), 0x1C0, 0x40);
    func_0206c004((s32) ((s8 *) data_02159744 + 0x1C), 0x1C0, 0x40);
    func_0206b798((s32) M2C_FIELD(((Obj *) data_02159744)->unk_00, void **, 0x14), 0x1800, 0x800);
    func_0206b9a0((s32) M2C_FIELD(((Obj *) data_02159744)->unk_00, void **, 0x14), 0x1800, 0x800);
    func_0206bad8((s32) ((s8 *) ((Obj *) data_02159744)->unk_04 + 0xC), 0, 0x800);
    func_0206bce0((s32) ((s8 *) ((Obj *) data_02159744)->unk_04 + 0xC), 0, 0x800);
    *(u32 *) 0x04000000 &= ~0x800;
    *(u32 *) 0x04001000 &= ~0x100;
    ((Obj *) data_02159744)->unk_a8 = 1;
}
