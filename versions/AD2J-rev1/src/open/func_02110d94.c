#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    s32 unk_50;
} Unk2;

typedef struct {
    u32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2e];
    s32 unk_c0;
    u8 unk_c4[0x34];
    s32 unk_f8;
} Obj;
extern u32 *data_02156080;
extern s8 *data_02153720;
s32 func_01ffda04(M2C_UNK);
s32 func_0210763c(M2C_UNK, void *);
s32 func_020340c4(s32);
void func_0210fd98(void *);
void func_0210fd28(void *, M2C_UNK);
void func_02110d94(Obj *arg0, M2C_UNK arg1) {
    s32 r6;
    s32 ok;
    u32 rng;

    if (func_01ffda04(arg1) == 0) {
        return;
    }
    r6 = func_01ffda04(arg1);
    if (r6 != 0 && func_0210763c(r6, arg0) != 0) {
        if (arg0->unk_c0 < (arg0->unk_f8 << 1)) {
            ok = 1;
        } else if (func_020340c4(r6) != 0) {
            if (arg0->unk_90 == 3) {
                rng                              = ((Unk1 *) data_02156080)->unk_00 * 0x10DCD + 1;
                ((Unk1 *) data_02156080)->unk_00 = rng;
                if ((u16) rng >= 0x4000) {
                    goto fail;
                }
                ok = 1;
            } else {
                ok = 1;
            }
        } else {
            goto fail;
        }
    } else {
    fail:
        ok = 0;
    }
    if (!ok) {
        return;
    }
    switch (arg0->unk_90) {
        case 4:
        case 5:
            func_0210fd98(arg0);
            break;
        case 1:
        case 3:
            func_0210fd28(arg0, arg1);
            ((Unk2 *) data_02153720)->unk_50 = 0;
            break;
        case 0:
        case 2:
        case 6:
        case 7:
        case 8:
            break;
    }
}
