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
extern u8 data_0215999c[];
extern u8 data_02159758[];
s32 func_020a3aa0(void);
void func_020a0cec(s32 arg0) {
    Obj *p;

    if (func_020a3aa0() == 0xff) {
        return;
    }
    p         = (Obj *) data_0215999c;
    p->unk_04 = 0;
    if (arg0 == 0x18) {
        p->unk_14 = 1;
        return;
    }
    if (arg0 == 0xd && ((Unk1 *) data_02159758)->unk_40 == 0) {
        return;
    }
    p->unk_14 = 0;
}
