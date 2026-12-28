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
s32 func_020bbe2c(void);
void func_020bbe48(void);
void func_020a0e04(M2C_UNK, M2C_UNK);
void func_020a1b40(M2C_UNK);
void func_020aa298(M2C_UNK);
void func_02108e30(M2C_UNK);
void func_020bbe64(M2C_UNK);
void func_020afb34(Obj *arg0) {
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
            if (func_020bbe2c() != 0) {
                arg0->unk_04 = 0x101;
                arg0->unk_06 = 0;
                return;
            }
            if (!(((Unk1 *) &data_0214ef24)->unk_02 & 2)) {
                if ((u16) (data_0214eefc & 0xC03) == 0) {
                    return;
                }
            }
            func_020bbe48();
            func_020a0e04(4, 0x1E);
            func_020a1b40(0x52);
            return;
        case 0x101:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 4) {
                arg0->unk_04 = 0x102;
                arg0->unk_06 = 0;
                func_020aa298(1);
            }
            return;
        case 0x102:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 2) {
                arg0->unk_04 = 0x103;
                arg0->unk_06 = 0;
                func_02108e30(0);
            }
            return;
        case 0x103:
            func_020afd70((s32) arg0);
            return;
        case 0x104:
            arg0->unk_06 = (s16) (arg0->unk_06 + 1);
            if ((s32) arg0->unk_06 >= 0x5A) {
                arg0->unk_04 = 0x105;
                arg0->unk_06 = 0;
                func_020bbe64(0);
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
