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

extern Vec3 data_021424a0;

s32 func_02108be0(void);
s32 func_02107f6c(void);
s32 func_02003a7c(void);
void func_02003ca0(s16 arg0);
void func_02003df8(s16 arg0);
void func_020ab0bc(s32 arg0);
void func_02108aa4(s32 arg0);
void func_0208122c(u32 arg0, s32 arg1, void *arg2);
void func_0209eeec(s32 arg0, s32 arg1);

void func_020b17bc(Obj *arg0) {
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
            if (func_02108be0() == 0) {
                break;
            }
            arg0->unk_04 = 0x601;
            arg0->unk_06 = 0;
            func_02003ca0(0x1E);
            break;
        case 0x601:
            if (func_02003a7c() != 0) {
                M2C_FIELD(arg0, s16 *, 6) += 1;
            }
            if (M2C_FIELD(arg0, s16 *, 6) < 0x1E) {
                break;
            }
            arg0->unk_04 = 0x602;
            arg0->unk_06 = 0;
            func_02003df8(0xF);
            func_020ab0bc(M2C_FIELD(((Unk1 *) data_02159424)->unk_34, s16 *, 4));
            if (M2C_FIELD(((Unk1 *) data_02159424)->unk_34, s16 *, 4) >= 1 &&
                M2C_FIELD(((Unk1 *) data_02159424)->unk_34, s16 *, 4) <= 3) {
                v   = data_021424a0;
                obj = data_0215be34 != 0 ? *data_0215be34 : 0;
                func_0208122c(obj, 5, &v);
                func_0208122c(obj, 6, &v);
                func_0208122c(obj, 7, &v);
            }
            func_02108aa4((s16) (M2C_FIELD(((Unk1 *) data_02159424)->unk_34, s16 *, 4) - 1));
            id = 7;
            if (M2C_FIELD(((Unk1 *) data_02159424)->unk_34, s16 *, 4) >= 1 &&
                M2C_FIELD(((Unk1 *) data_02159424)->unk_34, s16 *, 4) <= 3) {
                id = 6;
            }
            func_0209eeec(id, 0x7F);
            break;
        case 0x602:
            if (func_02107f6c() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
