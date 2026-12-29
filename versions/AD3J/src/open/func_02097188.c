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
extern s8 data_0214ff20[];
extern s8 data_02150520[];
void func_0209dff0();
void func_020971e0();
#pragma opt_propagation off
void func_0209dff0(s32, s32, s32, s32);
void func_020971e0(u32, u32);
#pragma opt_propagation off
#pragma opt_propagation off
void func_02097188(void) {
    Obj *base;
    u32 reg;

    base = (Obj *) data_0214ff20;
    func_0209dff0(base->unk_24, 0x4100010, base->unk_1c, 0x200);
    reg = base->unk_18;
    func_020971e0((reg >> 8) | 0xB7000000, reg << 24);
    *(u32 *) 0x40001A4 = ((Unk1 *) data_02150520)->unk_04;
}
