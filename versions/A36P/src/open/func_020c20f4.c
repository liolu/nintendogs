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
} UnkStruct_020c20f4;

void func_020c240c(void *);
void func_020c2d74(void *);
void func_020c3064(void *);
void func_020c3344(void *);
M2C_UNK func_020c607c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_020c6300(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020c8164(u16, s32);
void func_020c866c(void *);
void func_020c8758(void *arg0, M2C_UNK arg1);
void func_020c87ec(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8b40(void *, s32);
M2C_UNK func_020d9024(M2C_UNK);
s32 func_01ffdb08();
s32 func_02034208();
extern M2C_UNK func_020c2b4c;
extern M2C_UNK func_020c2c24;
extern M2C_UNK func_020c2cb4;
extern M2C_UNK func_020c2d64;
extern UnkStruct_020c20f4 data_02142a34;
void func_020c2320(void *);

void func_020c20f4(Obj *arg0) {
    UnkStruct_020c20f4 local;

    switch (arg0->unk_90) {
        case 1:
            if (arg0->unk_b4 > 0x1000) {
                arg0->unk_b4 = 0x1000;
            }
            switch (M2C_FIELD(arg0->unk_214, s16 *, 8)) {
                case 0:
                    func_020c3344(arg0);
                    break;
                case 1:
                    func_020c2d74(arg0);
                    break;
                case 2:
                    func_020c3064(arg0);
                    break;
            }
            func_020d9024(-1);
            if ((func_01ffdb08() != 0) && (func_02034208() != 0)) {
                func_020c607c(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_020c8164(arg0->unk_a0, arg0->unk_f8), &func_020c2d64, 0, &func_020c2cb4, &func_020c2c24,
                              &func_020c2b4c);
            } else {
                func_020c6300(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_020c8164(arg0->unk_a0, arg0->unk_f8), &func_020c2d64, 0, &func_020c2cb4, &func_020c2c24,
                              &func_020c2b4c);
            }
            if (*data_0215942c == 1) {
                arg0->unk_a8 += data_021429b8;
            }
            break;
        case 2:
            func_020c8b40(arg0, 0x7000);
            break;
        case 3:
            func_020c240c(arg0);
            break;
        case 4:
            local = data_02142a34;
            func_020c87ec(arg0, (M2C_UNK(*)(void *)) func_020c2320, &local);
            break;
        case 5:
            func_020c8758(arg0, 0x1000);
            break;
        case 8:
            func_020c866c(arg0);
            break;
        default:
            break;
    }
}
