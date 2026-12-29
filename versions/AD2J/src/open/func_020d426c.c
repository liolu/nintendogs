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

extern Vec3 data_0213e08c;

s32 func_020e9b70(void);
s32 func_020e8f68(void);
s32 func_02003a08(void);
void func_02003c2c(s16 arg0);
void func_02003d84(s16 arg0);
void func_020cdd7c(s32 arg0);
void func_020e9a34(s32 arg0);
void func_020bfa38(u32 arg0, s32 arg1, void *arg2);
void func_0200c1f4(s32 arg0, s32 arg1);

void func_020d426c(Obj *arg0) {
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
            if (func_020e9b70() == 0) {
                break;
            }
            arg0->unk_04 = 0x601;
            arg0->unk_06 = 0;
            func_02003c2c(0x1E);
            break;
        case 0x601:
            if (func_02003a08() != 0) {
                M2C_FIELD(arg0, s16 *, 6) += 1;
            }
            if (M2C_FIELD(arg0, s16 *, 6) < 0x1E) {
                break;
            }
            arg0->unk_04 = 0x602;
            arg0->unk_06 = 0;
            func_02003d84(0xF);
            func_020cdd7c(M2C_FIELD(((Unk1 *) data_021554a8)->unk_34, s16 *, 4));
            if (M2C_FIELD(((Unk1 *) data_021554a8)->unk_34, s16 *, 4) >= 1 &&
                M2C_FIELD(((Unk1 *) data_021554a8)->unk_34, s16 *, 4) <= 3) {
                v   = data_0213e08c;
                obj = data_02156a44 != 0 ? *data_02156a44 : 0;
                func_020bfa38(obj, 5, &v);
                func_020bfa38(obj, 6, &v);
                func_020bfa38(obj, 7, &v);
            }
            func_020e9a34((s16) (M2C_FIELD(((Unk1 *) data_021554a8)->unk_34, s16 *, 4) - 1));
            id = 7;
            if (M2C_FIELD(((Unk1 *) data_021554a8)->unk_34, s16 *, 4) >= 1 &&
                M2C_FIELD(((Unk1 *) data_021554a8)->unk_34, s16 *, 4) <= 3) {
                id = 6;
            }
            func_0200c1f4(id, 0x7F);
            break;
        case 0x602:
            if (func_020e8f68() != 0) {
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
            }
            break;
    }
}
