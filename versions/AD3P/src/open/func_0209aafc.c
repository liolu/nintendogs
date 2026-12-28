#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
} Unk2;

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Unk1;

typedef struct {
    u8 unk_00[0x4e30];
    u16 unk_4e30;
} Obj;
extern u8 *data_02158ed4;
extern u8 *data_02158fa8;
extern u8 data_02158ffc[];
extern u8 data_02158ed8[];
void func_020e1a20(void *, void *, s32, s32);
void func_0209e600(s32);

void func_0209aafc(s32 arg0) {
    Obj *p = (Obj *) (data_02158ed4);

    p->unk_4e30 = 1;
    func_020e1a20(data_02158fa8, (u8 *) p, arg0, ((Unk1 *) data_02158ffc)->unk_32 + 0x100);
    func_0209e600(arg0);
    ((Unk2 *) data_02158ed8)->unk_28 = 1;
    ((Unk2 *) data_02158ed8)->unk_2c = 1;
    ((Unk2 *) data_02158ed8)->unk_30 = 0;
    ((Unk2 *) data_02158ed8)->unk_34 = 0;
}
