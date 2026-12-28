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
} UnkStruct_020c31bc;

void func_020c34d4(void *);
void func_020c3e3c(void *);
void func_020c412c(void *);
void func_020c440c(void *);
M2C_UNK func_020c7144(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_020c73c8(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020c922c(u16, s32);
void func_020c9734(void *);
void func_020c9820(void *arg0, M2C_UNK arg1);
void func_020c98b4(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c9c08(void *, s32);
M2C_UNK func_020da0dc(M2C_UNK);
s32 func_01ffd77c();
s32 func_0202f2d8();
extern M2C_UNK func_020c3c14;
extern M2C_UNK func_020c3cec;
extern M2C_UNK func_020c3d7c;
extern M2C_UNK func_020c3e2c;
extern UnkStruct_020c31bc data_02144c90;
void func_020c33e8(void *);

void func_020c31bc(Obj *arg0) {
    UnkStruct_020c31bc local;

    switch (arg0->unk_90) {
        case 1:
            if (arg0->unk_b4 > 0x1000) {
                arg0->unk_b4 = 0x1000;
            }
            switch (M2C_FIELD(arg0->unk_214, s16 *, 8)) {
                case 0:
                    func_020c440c(arg0);
                    break;
                case 1:
                    func_020c3e3c(arg0);
                    break;
                case 2:
                    func_020c412c(arg0);
                    break;
            }
            func_020da0dc(-1);
            if ((func_01ffd77c() != 0) && (func_0202f2d8() != 0)) {
                func_020c7144(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_020c922c(arg0->unk_a0, arg0->unk_f8), &func_020c3e2c, 0, &func_020c3d7c, &func_020c3cec,
                              &func_020c3c14);
            } else {
                func_020c73c8(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_020c922c(arg0->unk_a0, arg0->unk_f8), &func_020c3e2c, 0, &func_020c3d7c, &func_020c3cec,
                              &func_020c3c14);
            }
            if (*data_0215ca3c == 1) {
                arg0->unk_a8 += data_02144c14;
            }
            break;
        case 2:
            func_020c9c08(arg0, 0x7000);
            break;
        case 3:
            func_020c34d4(arg0);
            break;
        case 4:
            local = data_02144c90;
            func_020c98b4(arg0, (M2C_UNK(*)(void *)) func_020c33e8, &local);
            break;
        case 5:
            func_020c9820(arg0, 0x1000);
            break;
        case 8:
            func_020c9734(arg0);
            break;
        default:
            break;
    }
}
