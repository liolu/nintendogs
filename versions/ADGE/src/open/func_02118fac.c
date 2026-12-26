#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
} Obj;
s32 func_020a59c8(void);
void func_020a59e4(void);
void func_0208f250(M2C_UNK, M2C_UNK);
void func_0208ff8c(M2C_UNK);
void func_02113754(M2C_UNK);
void func_020e23c0(M2C_UNK);
void func_020a5a00(M2C_UNK);
extern u16 data_0214d5fc;
extern M2C_UNK data_0214d624;
void func_02118fac(Obj *arg0) {
    u16 temp_r0;

    temp_r0 = arg0->unk_04;
    switch (temp_r0) {
        case 0x0:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 2) {
                arg0->unk_04 = 0x100;
                arg0->unk_06 = 0;
            }
            return;
        case 0x1:
            return;
        case 0x100:
            if (func_020a59c8() != 0) {
                arg0->unk_04 = 0x101;
                arg0->unk_06 = 0;
                return;
            }
            if (!(((Unk1 *) &data_0214d624)->unk_02 & 2)) {
                if ((u16) (data_0214d5fc & 0xC03) == 0) {
                    return;
                }
            }
            func_020a59e4();
            func_0208f250(4, 0x1E);
            func_0208ff8c(0x52);
            return;
        case 0x101:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 4) {
                arg0->unk_04 = 0x102;
                arg0->unk_06 = 0;
                func_02113754(1);
            }
            return;
        case 0x102:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 2) {
                arg0->unk_04 = 0x103;
                arg0->unk_06 = 0;
                func_020e23c0(0);
            }
            return;
        case 0x103:
            func_021191e8((s32) arg0);
            return;
        case 0x104:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 0x5A) {
                arg0->unk_04 = 0x105;
                arg0->unk_06 = 0;
                func_020a5a00(0);
            }
            return;
        case 0x105:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            arg0->unk_04 = 0x106;
            arg0->unk_06 = 0;
            return;
        case 0x106:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 0x1E) {
                arg0->unk_04    = 1;
                arg0->unk_0c  = 1;
                arg0->unk_18 = 0x13;
            }
            return;
    }
}
