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
extern u8 *data_0215c67c;
extern u8 *data_0215c754;
extern u8 data_0215c7a8[];
extern u8 data_0215c680[];
void func_020e2a6c(void *, void *, s32, s32);
void func_0209f708(s32);

void func_0209bc98(s32 arg0) {
    Obj *p = (Obj *) (data_0215c67c);

    p->unk_4e30 = 1;
    func_020e2a6c(data_0215c754, (u8 *) p, arg0, ((Unk1 *) data_0215c7a8)->unk_32 + 0x100);
    func_0209f708(arg0);
    ((Unk2 *) data_0215c680)->unk_28 = 1;
    ((Unk2 *) data_0215c680)->unk_2c = 1;
    ((Unk2 *) data_0215c680)->unk_30 = 0;
    ((Unk2 *) data_0215c680)->unk_34 = 0;
}
