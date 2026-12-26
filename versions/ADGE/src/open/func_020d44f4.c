#include "m2c.h"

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
extern void *data_02159e64;
void func_0206bcb0(s32, s32, s32);
void func_0206bc48(s32, s32, s32);
void func_0206b3dc(s32, s32, s32);
void func_0206b5e4(s32, s32, s32);
void func_0206b71c(s32, s32, s32);
void func_0206b924(s32, s32, s32);
void func_020d44f4(void) {
    ((Obj *) data_02159e64)->unk_6c = 0;
    ((Obj *) data_02159e64)->unk_7a = 0xFFFF;
    func_0206bcb0((s32) ((s8 *) data_02159e64 + 0x1C), 0x1C0, 0x40);
    func_0206bc48((s32) ((s8 *) data_02159e64 + 0x1C), 0x1C0, 0x40);
    func_0206b3dc((s32) M2C_FIELD(((Obj *) data_02159e64)->unk_00, void **, 0x14), 0x1800, 0x800);
    func_0206b5e4((s32) M2C_FIELD(((Obj *) data_02159e64)->unk_00, void **, 0x14), 0x1800, 0x800);
    func_0206b71c((s32) ((s8 *) ((Obj *) data_02159e64)->unk_04 + 0xC), 0, 0x800);
    func_0206b924((s32) ((s8 *) ((Obj *) data_02159e64)->unk_04 + 0xC), 0, 0x800);
    *(u32 *) 0x04000000 &= ~0x800;
    *(u32 *) 0x04001000 &= ~0x100;
    ((Obj *) data_02159e64)->unk_a8 = 1;
}
