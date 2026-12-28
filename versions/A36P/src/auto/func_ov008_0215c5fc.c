#include "m2c.h"

typedef struct {
    u8 unk_00[0x80];
    u16 unk_80;
    u16 unk_82;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern u8 data_0214efdc[];
void func_0208eb68(void *, s32);

void func_ov008_0215c5fc(Unk1 *arg0) {
    s32 r;

    if ((u16) (((Obj *) data_0214efdc)->unk_02 & 0x40) != 0) {
        arg0->unk_80 = (u16) (arg0->unk_80 + 0x100);
        if (arg0->unk_80 == 0x4000) {
            arg0->unk_80 = 0x3F00;
        }
    }
    if ((u16) (((Obj *) data_0214efdc)->unk_02 & 0x80) != 0) {
        arg0->unk_80 = (u16) (arg0->unk_80 - 0x100);
        if (arg0->unk_80 == 0xC000) {
            arg0->unk_80 = 0xC100;
        }
    }
    if ((u16) (((Obj *) data_0214efdc)->unk_02 & 0x20) != 0) {
        arg0->unk_82 = (u16) (arg0->unk_82 - 0x200);
    }
    r = (u16) (((Obj *) data_0214efdc)->unk_02 & 0x10);
    if (r != 0) {
        r            = arg0->unk_82 + 0x200;
        arg0->unk_82 = r;
    }
    func_0208eb68(arg0, r);
}
