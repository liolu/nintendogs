#include "m2c.h"

typedef struct {
    u8 unk_00[0x40];
    u32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0xe];
    u32 unk_14;
} Obj;
extern u8 data_0215bcd0[];
extern u8 data_0215ba8c[];
s32 func_0211a6bc(void);
void func_02117908(s32 arg0) {
    Obj *p;

    if (func_0211a6bc() == 0xff) {
        return;
    }
    p         = (Obj *) data_0215bcd0;
    p->unk_04 = 0;
    if (arg0 == 0x18) {
        p->unk_14 = 1;
        return;
    }
    if (arg0 == 0xd && ((Unk1 *) data_0215ba8c)->unk_40 == 0) {
        return;
    }
    p->unk_14 = 0;
}
