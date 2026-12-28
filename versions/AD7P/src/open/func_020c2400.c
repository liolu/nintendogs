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
} UnkStruct_020c2400;

void func_020c2718(void *);
void func_020c3080(void *);
void func_020c3370(void *);
void func_020c3650(void *);
M2C_UNK func_020c6388(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_020c660c(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020c8470(u16, s32);
void func_020c8978(void *);
void func_020c8a64(void *arg0, M2C_UNK arg1);
void func_020c8af8(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8e4c(void *, s32);
M2C_UNK func_020d9320(M2C_UNK);
s32 func_01ffdb08();
s32 func_02034278();
extern M2C_UNK func_020c2e58;
extern M2C_UNK func_020c2f30;
extern M2C_UNK func_020c2fc0;
extern M2C_UNK func_020c3070;
extern UnkStruct_020c2400 data_021431f4;
void func_020c262c(void *);

void func_020c2400(Obj *arg0) {
    UnkStruct_020c2400 local;

    switch (arg0->unk_90) {
        case 1:
            if (arg0->unk_b4 > 0x1000) {
                arg0->unk_b4 = 0x1000;
            }
            switch (M2C_FIELD(arg0->unk_214, s16 *, 8)) {
                case 0:
                    func_020c3650(arg0);
                    break;
                case 1:
                    func_020c3080(arg0);
                    break;
                case 2:
                    func_020c3370(arg0);
                    break;
            }
            func_020d9320(-1);
            if ((func_01ffdb08() != 0) && (func_02034278() != 0)) {
                func_020c6388(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_020c8470(arg0->unk_a0, arg0->unk_f8), &func_020c3070, 0, &func_020c2fc0, &func_020c2f30,
                              &func_020c2e58);
            } else {
                func_020c660c(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_020c8470(arg0->unk_a0, arg0->unk_f8), &func_020c3070, 0, &func_020c2fc0, &func_020c2f30,
                              &func_020c2e58);
            }
            if (*data_02159b14 == 1) {
                arg0->unk_a8 += data_02143178;
            }
            break;
        case 2:
            func_020c8e4c(arg0, 0x7000);
            break;
        case 3:
            func_020c2718(arg0);
            break;
        case 4:
            local = data_021431f4;
            func_020c8af8(arg0, (M2C_UNK(*)(void *)) func_020c262c, &local);
            break;
        case 5:
            func_020c8a64(arg0, 0x1000);
            break;
        case 8:
            func_020c8978(arg0);
            break;
        default:
            break;
    }
}
