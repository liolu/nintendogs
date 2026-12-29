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
extern u8 *data_0214a2c0;
extern u8 *data_0214a390;
extern u8 data_0214a3e4[];
extern u8 data_0214a2c4[];
void func_0206a5b4(void *, void *, s32, s32);
void func_0200b930(s32);

void func_02007e6c(s32 arg0) {
    Obj *p = (Obj *) (data_0214a2c0);

    p->unk_4e30 = 1;
    func_0206a5b4(data_0214a390, (u8 *) p, arg0, ((Unk1 *) data_0214a3e4)->unk_32 + 0x100);
    func_0200b930(arg0);
    ((Unk2 *) data_0214a2c4)->unk_28 = 1;
    ((Unk2 *) data_0214a2c4)->unk_2c = 1;
    ((Unk2 *) data_0214a2c4)->unk_30 = 0;
    ((Unk2 *) data_0214a2c4)->unk_34 = 0;
}
