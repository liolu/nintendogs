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
} UnkStruct_02109364;

void func_0210967c(void *);
void func_02109fe4(void *);
void func_0210a2d4(void *);
void func_0210a5b4(void *);
M2C_UNK func_0210d2ec(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_0210d570(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_0210f3d4(u16, s32);
void func_0210f8dc(void *);
void func_0210f9c8(void *arg0, M2C_UNK arg1);
void func_0210fa5c(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_0210fdb0(void *, s32);
M2C_UNK func_0211fbe8(M2C_UNK);
s32 func_01ffdb08();
s32 func_02033e08();
extern M2C_UNK func_02109dbc;
extern M2C_UNK func_02109e94;
extern M2C_UNK func_02109f24;
extern M2C_UNK func_02109fd4;
extern UnkStruct_02109364 data_0214913c;
void func_02109590(void *);

void func_02109364(Obj *arg0) {
    UnkStruct_02109364 local;

    switch (arg0->unk_90) {
        case 1:
            if (arg0->unk_b4 > 0x1000) {
                arg0->unk_b4 = 0x1000;
            }
            switch (M2C_FIELD(arg0->unk_214, s16 *, 8)) {
                case 0:
                    func_0210a5b4(arg0);
                    break;
                case 1:
                    func_02109fe4(arg0);
                    break;
                case 2:
                    func_0210a2d4(arg0);
                    break;
            }
            func_0211fbe8(-1);
            if ((func_01ffdb08() != 0) && (func_02033e08() != 0)) {
                func_0210d2ec(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_0210f3d4(arg0->unk_a0, arg0->unk_f8), &func_02109fd4, 0, &func_02109f24, &func_02109e94,
                              &func_02109dbc);
            } else {
                func_0210d570(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_0210f3d4(arg0->unk_a0, arg0->unk_f8), &func_02109fd4, 0, &func_02109f24, &func_02109e94,
                              &func_02109dbc);
            }
            if (*data_021538c0 == 1) {
                arg0->unk_a8 += data_021490c0;
            }
            break;
        case 2:
            func_0210fdb0(arg0, 0x7000);
            break;
        case 3:
            func_0210967c(arg0);
            break;
        case 4:
            local = data_0214913c;
            func_0210fa5c(arg0, (M2C_UNK(*)(void *)) func_02109590, &local);
            break;
        case 5:
            func_0210f9c8(arg0, 0x1000);
            break;
        case 8:
            func_0210f8dc(arg0);
            break;
        default:
            break;
    }
}
