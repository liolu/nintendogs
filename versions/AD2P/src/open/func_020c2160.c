#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x6];
    s32 unk_a8;
    u8 unk_ac[0x8];
    s32 unk_b4;
    u8 unk_b8[0x40];
    s32 unk_f8;
    u8 unk_fc[0x118];
    void *unk_214;
} Obj;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
    u32 unk_10;
    u32 unk_14;
} UnkStruct_020c2160;

void func_020c2478(void *);
void func_020c2de0(void *);
void func_020c30d0(void *);
void func_020c33b0(void *);
M2C_UNK func_020c60e8(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_020c636c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020c81d0(u16, s32);
void func_020c86d8(void *);
void func_020c87c4(void *arg0, M2C_UNK arg1);
void func_020c8858(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8bac(void *, s32);
M2C_UNK func_020d9090(M2C_UNK);
s32 func_01ffdb08();
s32 func_02034208();
extern M2C_UNK func_020c2bb8;
extern M2C_UNK func_020c2c90;
extern M2C_UNK func_020c2d20;
extern M2C_UNK func_020c2dd0;
extern UnkStruct_020c2160 data_02142960;
void func_020c238c(void *);

void func_020c2160(Obj *arg0) {
    UnkStruct_020c2160 local;

    switch (arg0->unk_90) {
        case 1:
            if (arg0->unk_b4 > 0x1000) {
                arg0->unk_b4 = 0x1000;
            }
            switch (M2C_FIELD(arg0->unk_214, s16 *, 8)) {
                case 0:
                    func_020c33b0(arg0);
                    break;
                case 1:
                    func_020c2de0(arg0);
                    break;
                case 2:
                    func_020c30d0(arg0);
                    break;
            }
            func_020d9090(-1);
            if ((func_01ffdb08() != 0) && (func_02034208() != 0)) {
                func_020c60e8(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_020c81d0(arg0->unk_a0, arg0->unk_f8), &func_020c2dd0, 0, &func_020c2d20, &func_020c2c90,
                              &func_020c2bb8);
            } else {
                func_020c636c(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_020c81d0(arg0->unk_a0, arg0->unk_f8), &func_020c2dd0, 0, &func_020c2d20, &func_020c2c90,
                              &func_020c2bb8);
            }
            if (*data_02159290 == 1) {
                arg0->unk_a8 += data_021428e4;
            }
            break;
        case 2:
            func_020c8bac(arg0, 0x7000);
            break;
        case 3:
            func_020c2478(arg0);
            break;
        case 4:
            local = data_02142960;
            func_020c8858(arg0, (M2C_UNK(*)(void *)) func_020c238c, &local);
            break;
        case 5:
            func_020c87c4(arg0, 0x1000);
            break;
        case 8:
            func_020c86d8(arg0);
            break;
        default:
            break;
    }
}
