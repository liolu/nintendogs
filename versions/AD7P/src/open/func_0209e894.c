#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
    u8 unk_32[0xa];
    u32 unk_3c;
    u32 unk_40;
} Obj;
void func_020737a4(u8 *, s32);
void func_02070f6c(u8 *, s32, s32);
void func_0209e894(s16 arg0) {
    s32 n = arg0 * 0x12C;
    s32 v = (n << 8) / 127;

    ((Obj *) data_02159880)->unk_30 = arg0;
    ((Obj *) data_02159880)->unk_3c = v;
    func_020737a4(data_02159880, 0x40);
    func_02070f6c(data_02159880, 0xF, (s16) ((Obj *) data_02159880)->unk_30);
    ((Obj *) data_02159880)->unk_40 = 1;
}
