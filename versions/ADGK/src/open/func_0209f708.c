#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
    u8 unk_32[0xa];
    u32 unk_3c;
    u32 unk_40;
} Obj;
void func_0206e804(u8 *, s32);
void func_0206bfcc(u8 *, s32, s32);
void func_0209f708(s16 arg0) {
    s32 n = arg0 * 0x12C;
    s32 v = (n << 8) / 127;

    ((Obj *) data_0215c7a8)->unk_30 = arg0;
    ((Obj *) data_0215c7a8)->unk_3c = v;
    func_0206e804(data_0215c7a8, 0x40);
    func_0206bfcc(data_0215c7a8, 0xF, (s16) ((Obj *) data_0215c7a8)->unk_30);
    ((Obj *) data_0215c7a8)->unk_40 = 1;
}
