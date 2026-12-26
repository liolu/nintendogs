#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
    u16 unk_10;
    u8 unk_12[0x2];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    u8 unk_20[0x4];
    u8 *unk_24;
} Obj;

extern void *data_0215a038;

void func_020c85d0(s32);
void func_020c85b4(s32);
void func_020c83b8(s32, u16, s32, s32);
void func_020c83a0(s32);
void func_02103650(void);

void func_021038e4(void) {
    func_020c85d0(((Obj *) data_0215a038)->unk_1c);
    if (((Obj *) data_0215a038)->unk_14 != 0) {
        func_020c85b4(((Obj *) data_0215a038)->unk_1c);
        func_020c83b8(((Obj *) data_0215a038)->unk_1c, ((Obj *) data_0215a038)->unk_10, 1, 0x88);
        func_020c83a0(((Obj *) data_0215a038)->unk_1c);
        ((Obj *) data_0215a038)->unk_08  = M2C_FIELD(((Obj *) data_0215a038)->unk_24, s8 *, 0x13) * 0x1000 / 10;
        ((Obj *) data_0215a038)->unk_0c  = M2C_FIELD(((Obj *) data_0215a038)->unk_24, u8 *, 0x12) * 0x1000 / 10;
        ((Obj *) data_0215a038)->unk_14 = 0;
        ((Obj *) data_0215a038)->unk_10 = 0xFFFF;
        ((Obj *) data_0215a038)->unk_18 = 1;
    }
    if (((Obj *) data_0215a038)->unk_00 != 0) {
        func_02103650();
    }
}
