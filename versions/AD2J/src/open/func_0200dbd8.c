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
extern u8 data_0214a500[];
extern u8 data_0214a2c4[];
s32 func_02010878(void);
void func_0200dbd8(s32 arg0) {
    Obj *p;

    if (func_02010878() == 0xff) {
        return;
    }
    p         = (Obj *) data_0214a500;
    p->unk_04 = 0;
    if (arg0 == 0x18) {
        p->unk_14 = 1;
        return;
    }
    if (arg0 == 0xd && ((Unk1 *) data_0214a2c4)->unk_40 == 0) {
        return;
    }
    p->unk_14 = 0;
}
