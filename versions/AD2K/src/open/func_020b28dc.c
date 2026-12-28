#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern Vec3 data_021446fc;

s32 func_02109908(void);
s32 func_02108c94(void);
s32 func_02086bb0(void);
void func_02086dd4(s16 arg0);
void func_02086f2c(s16 arg0);
void func_020ac280(s32 arg0);
void func_021097cc(s32 arg0);
void func_0207ca88(u32 arg0, s32 arg1, void *arg2);
void func_020a00f4(s32 arg0, s32 arg1);

void func_020b28dc(Obj *arg0) {
    u16 state = arg0->unk_04;
    Vec3 v;
    u32 obj;
    s32 id;

    switch (state) {
        case 0:
            arg0->unk_04 = 0x600;
            arg0->unk_06 = 0;
            break;
        case 0x600:
            if (func_02109908() == 0) {
                break;
            }
            arg0->unk_04 = 0x601;
            arg0->unk_06 = 0;
            func_02086dd4(0x1E);
            break;
        case 0x601:
            if (func_02086bb0() != 0) {
                M2C_FIELD(arg0, s16 *, 6) += 1;
            }
            if (M2C_FIELD(arg0, s16 *, 6) < 0x1E) {
                break;
            }
            arg0->unk_04 = 0x602;
            arg0->unk_06 = 0;
            func_02086f2c(0xF);
            func_020ac280(M2C_FIELD(((Unk1 *) data_0215ca34)->unk_34, s16 *, 4));
            if (M2C_FIELD(((Unk1 *) data_0215ca34)->unk_34, s16 *, 4) >= 1 &&
                M2C_FIELD(((Unk1 *) data_0215ca34)->unk_34, s16 *, 4) <= 3) {
                v   = data_021446fc;
                obj = data_0215ec84 != 0 ? *data_0215ec84 : 0;
                func_0207ca88(obj, 5, &v);
                func_0207ca88(obj, 6, &v);
                func_0207ca88(obj, 7, &v);
            }
            func_021097cc((s16) (M2C_FIELD(((Unk1 *) data_0215ca34)->unk_34, s16 *, 4) - 1));
            id = 7;
            if (M2C_FIELD(((Unk1 *) data_0215ca34)->unk_34, s16 *, 4) >= 1 &&
                M2C_FIELD(((Unk1 *) data_0215ca34)->unk_34, s16 *, 4) <= 3) {
                id = 6;
            }
            func_020a00f4(id, 0x7F);
            break;
        case 0x602:
            if (func_02108c94() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
