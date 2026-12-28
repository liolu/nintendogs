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
} UnkStruct_02097058;

void func_02097370(void *);
void func_02097cd8(void *);
void func_02097fc8(void *);
void func_020982a8(void *);
M2C_UNK func_0209afe0(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_0209b264(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_0209d0c8(u16, s32);
void func_0209d5d0(void *);
void func_0209d6bc(void *arg0, M2C_UNK arg1);
void func_0209d750(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_0209daa4(void *, s32);
M2C_UNK func_020adf78(M2C_UNK);
s32 func_01ffdb08();
s32 func_02034278();
extern M2C_UNK func_02097ab0;
extern M2C_UNK func_02097b88;
extern M2C_UNK func_02097c18;
extern M2C_UNK func_02097cc8;
extern UnkStruct_02097058 data_0213f368;
void func_02097284(void *);

void func_02097058(Obj *arg0) {
    UnkStruct_02097058 local;

    switch (arg0->unk_90) {
        case 1:
            if (arg0->unk_b4 > 0x1000) {
                arg0->unk_b4 = 0x1000;
            }
            switch (M2C_FIELD(arg0->unk_214, s16 *, 8)) {
                case 0:
                    func_020982a8(arg0);
                    break;
                case 1:
                    func_02097cd8(arg0);
                    break;
                case 2:
                    func_02097fc8(arg0);
                    break;
            }
            func_020adf78(-1);
            if ((func_01ffdb08() != 0) && (func_02034278() != 0)) {
                func_0209afe0(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_0209d0c8(arg0->unk_a0, arg0->unk_f8), &func_02097cc8, 0, &func_02097c18, &func_02097b88,
                              &func_02097ab0);
            } else {
                func_0209b264(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                              func_0209d0c8(arg0->unk_a0, arg0->unk_f8), &func_02097cc8, 0, &func_02097c18, &func_02097b88,
                              &func_02097ab0);
            }
            if (*data_0215b87c == 1) {
                arg0->unk_a8 += data_0213f2ec;
            }
            break;
        case 2:
            func_0209daa4(arg0, 0x7000);
            break;
        case 3:
            func_02097370(arg0);
            break;
        case 4:
            local = data_0213f368;
            func_0209d750(arg0, (M2C_UNK(*)(void *)) func_02097284, &local);
            break;
        case 5:
            func_0209d6bc(arg0, 0x1000);
            break;
        case 8:
            func_0209d5d0(arg0);
            break;
        default:
            break;
    }
}
