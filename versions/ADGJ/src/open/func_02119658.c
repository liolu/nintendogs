#include "m2c.h"

#include "globals.h"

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

void func_020fd144(s32);
void func_020fd128(s32);
void func_020fcf6c(s32, u16, s32, s32);
void func_020fcf54(s32);
void func_021193c4(void);

void func_02119658(void) {
    func_020fd144(((Obj *) data_02156a50)->unk_1c);
    if (((Obj *) data_02156a50)->unk_14 != 0) {
        func_020fd128(((Obj *) data_02156a50)->unk_1c);
        func_020fcf6c(((Obj *) data_02156a50)->unk_1c, ((Obj *) data_02156a50)->unk_10, 1, 0x88);
        func_020fcf54(((Obj *) data_02156a50)->unk_1c);
        ((Obj *) data_02156a50)->unk_08 = M2C_FIELD(((Obj *) data_02156a50)->unk_24, s8 *, 0x13) * 0x1000 / 10;
        ((Obj *) data_02156a50)->unk_0c = M2C_FIELD(((Obj *) data_02156a50)->unk_24, u8 *, 0x12) * 0x1000 / 10;
        ((Obj *) data_02156a50)->unk_14 = 0;
        ((Obj *) data_02156a50)->unk_10 = 0xFFFF;
        ((Obj *) data_02156a50)->unk_18 = 1;
    }
    if (((Obj *) data_02156a50)->unk_00 != 0) {
        func_021193c4();
    }
}
