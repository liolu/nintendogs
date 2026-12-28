#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
    s32 unk_1c;
    u8 unk_20[0x4];
    s32 unk_24;
} Obj;
extern s8 data_0214ec40[];
extern s8 data_0214f240[];
void func_0206cfe0();
void func_020661d0();
#pragma opt_propagation off
void func_0206cfe0(s32, s32, s32, s32);
void func_020661d0(u32, u32);
#pragma opt_propagation off
#pragma opt_propagation off
void func_02066178(void) {
    Obj *base;
    u32 reg;

    base = (Obj *) data_0214ec40;
    func_0206cfe0(base->unk_24, 0x4100010, base->unk_1c, 0x200);
    reg = base->unk_18;
    func_020661d0((reg >> 8) | 0xB7000000, reg << 24);
    *(u32 *) 0x40001A4 = ((Unk1 *) data_0214f240)->unk_04;
}
