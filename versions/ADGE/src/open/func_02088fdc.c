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
extern u8 *data_02154228;
extern u8 *data_021542fc;
extern u8 data_02154350[];
extern u8 data_0215422c[];
void func_020992dc(void *, void *, s32, s32);
void func_0208ca4c(s32);

void func_02088fdc(s32 arg0) {
    Obj *p = (Obj *) (data_02154228);

    p->unk_4e30 = 1;
    func_020992dc(data_021542fc, (u8 *) p, arg0, ((Unk1 *) data_02154350)->unk_32 + 0x100);
    func_0208ca4c(arg0);
    ((Unk2 *) data_0215422c)->unk_28 = 1;
    ((Unk2 *) data_0215422c)->unk_2c = 1;
    ((Unk2 *) data_0215422c)->unk_30 = 0;
    ((Unk2 *) data_0215422c)->unk_34 = 0;
}
