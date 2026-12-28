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
void func_0206b304(s32, s32, s32);
void func_0206b29c(s32, s32, s32);
void func_0206aa30(s32, s32, s32);
void func_0206ac38(s32, s32, s32);
void func_0206ad70(s32, s32, s32);
void func_0206af78(s32, s32, s32);
void func_02096870(void) {
    ((Obj *) data_021534f4)->unk_6c = 0;
    ((Obj *) data_021534f4)->unk_7a = 0xFFFF;
    func_0206b304((s32) ((s8 *) data_021534f4 + 0x1C), 0x1C0, 0x40);
    func_0206b29c((s32) ((s8 *) data_021534f4 + 0x1C), 0x1C0, 0x40);
    func_0206aa30((s32) M2C_FIELD(((Obj *) data_021534f4)->unk_00, void **, 0x14), 0x1800, 0x800);
    func_0206ac38((s32) M2C_FIELD(((Obj *) data_021534f4)->unk_00, void **, 0x14), 0x1800, 0x800);
    func_0206ad70((s32) ((s8 *) ((Obj *) data_021534f4)->unk_04 + 0xC), 0, 0x800);
    func_0206af78((s32) ((s8 *) ((Obj *) data_021534f4)->unk_04 + 0xC), 0, 0x800);
    *(u32 *) 0x04000000 &= ~0x800;
    *(u32 *) 0x04001000 &= ~0x100;
    ((Obj *) data_021534f4)->unk_a8 = 1;
}
