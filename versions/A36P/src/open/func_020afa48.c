#include "engine.h"
#include "m2c.h"

#include "globals.h"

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
s32 func_020bbdc0(void);
void func_020bbddc(void);
void func_020a0d04(M2C_UNK, M2C_UNK);
void func_020a1a40(M2C_UNK);
void func_020aa128(M2C_UNK);
void func_02108de8(M2C_UNK);
void func_020bbdf8(M2C_UNK);
void func_020afa48(Obj *arg0) {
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
            if (func_020bbdc0() != 0) {
                arg0->unk_04 = 0x101;
                arg0->unk_06 = 0;
                return;
            }
            if (!(((Unk1 *) &data_0214f004)->unk_02 & 2)) {
                if ((u16) (data_0214efdc & 0xC03) == 0) {
                    return;
                }
            }
            func_020bbddc();
            func_020a0d04(4, 0x1E);
            func_020a1a40(0x52);
            return;
        case 0x101:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 4) {
                arg0->unk_04 = 0x102;
                arg0->unk_06 = 0;
                func_020aa128(1);
            }
            return;
        case 0x102:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 2) {
                arg0->unk_04 = 0x103;
                arg0->unk_06 = 0;
                func_02108de8(0);
            }
            return;
        case 0x103:
            func_020afc84((s32) arg0);
            return;
        case 0x104:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 0x5A) {
                arg0->unk_04 = 0x105;
                arg0->unk_06 = 0;
                func_020bbdf8(0);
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
                arg0->unk_04 = 1;
                arg0->unk_0c = 1;
                arg0->unk_18 = 0x13;
            }
            return;
    }
}
