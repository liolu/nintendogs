#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
    u8 unk_32[0xa];
    u32 unk_3c;
    u32 unk_40;
} Obj;
void func_020737d0(u8 *, s32);
void func_02070f98(u8 *, s32, s32);
void func_0209e600(s16 arg0) {
    s32 n = arg0 * 0x12C;
    s32 v = (n << 8) / 127;

    ((Obj *) data_02158ffc)->unk_30 = arg0;
    ((Obj *) data_02158ffc)->unk_3c = v;
    func_020737d0(data_02158ffc, 0x40);
    func_02070f98(data_02158ffc, 0xF, (s16) ((Obj *) data_02158ffc)->unk_30);
    ((Obj *) data_02158ffc)->unk_40 = 1;
}
