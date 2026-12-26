/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
    u8 *unk_50;
} Obj;

extern u8 *data_ov005_02165fa0;

void func_ov005_0215f638(s32 arg0) {
    Unk1 *r3;
    Unk2 *r2;
    s32 flag;
    s32 old;

    r3 = (Unk1 *) (((Obj *) data_ov005_02165fa0)->unk_4c);
    if ((u8 *) r3 != 0) {
        flag                 = (arg0 == 0) ? 1 : 0;
        old                  = r3->unk_1c;
        r3->unk_1c = (old & ~2) | ((flag & 1) << 1);
    }
    r2 = (Unk2 *) (((Obj *) data_ov005_02165fa0)->unk_50);
    if ((u8 *) r2 == 0) {
        return;
    }
    flag                 = (arg0 == 0) ? 1 : 0;
    old                  = r2->unk_1c;
    r2->unk_1c = (old & ~2) | ((flag & 1) << 1);
}
