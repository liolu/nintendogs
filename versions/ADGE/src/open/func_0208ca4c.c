#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
    u8 unk_32[0xa];
    u32 unk_3c;
    u32 unk_40;
} Obj;
extern u8 data_02154350[];
void func_020733c0(u8 *, s32);
void func_02070bb4(u8 *, s32, s32);
void func_0208ca4c(s16 arg0) {
    s32 n = arg0 * 0x12C;
    s32 v = (n << 8) / 127;

    ((Obj *) data_02154350)->unk_30 = arg0;
    ((Obj *) data_02154350)->unk_3c = v;
    func_020733c0(data_02154350, 0x40);
    func_02070bb4(data_02154350, 0xF, (s16) ((Obj *) data_02154350)->unk_30);
    ((Obj *) data_02154350)->unk_40 = 1;
}
