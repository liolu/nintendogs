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
extern u8 *data_02153504;
extern u8 *data_021535d8;
extern u8 data_0215362c[];
extern u8 data_02153508[];
void func_020bf314(void *, void *, s32, s32);
void func_0209b9ec(s32);

void func_02097f4c(s32 arg0) {
    Obj *p = (Obj *) (data_02153504);

    p->unk_4e30 = 1;
    func_020bf314(data_021535d8, (u8 *) p, arg0, ((Unk1 *) data_0215362c)->unk_32 + 0x100);
    func_0209b9ec(arg0);
    ((Unk2 *) data_02153508)->unk_28 = 1;
    ((Unk2 *) data_02153508)->unk_2c = 1;
    ((Unk2 *) data_02153508)->unk_30 = 0;
    ((Unk2 *) data_02153508)->unk_34 = 0;
}
