#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    u8 unk_30[0xe2];
    s16 unk_112;
    s16 unk_114;
} Obj;
void func_02095610(s32 arg0);
void func_0209565c(s32 arg0, s32 arg1);
void func_02095590(s32 arg0, s32 arg1);
s32 func_02095524(s32 arg0);
void func_02095784(s32 arg0);
void func_02021fe4(void);
s32 func_01ffda04(s16 arg0);
void func_020290d8(s32 arg0, s32 arg1, s32 arg2);
void func_020a0e6c(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02095610((s32) arg0);
            return;
        case 1: {
            s32 temp;

            if (((Unk1 *) data_02154c70)->unk_a4 == 0) {
                return;
            }
            if (((Unk2 *) data_02153708)->unk_00 != 0x11) {
                func_0209565c((s32) arg0, 2);
                func_02095590((s32) arg0, 0);
            } else {
                func_0209565c((s32) arg0, 0x12);
                func_02095590((s32) arg0, 2);
                func_02021fe4();
            }
            temp = func_01ffda04(arg0->unk_112);
            if (temp != 0) {
                func_020290d8(temp, 0x58, 1);
            }
            arg0->unk_112 = -1;
            arg0->unk_114 = -1;
            return;
        }
        case 2:
        case 3:
            break;
        case 4:
            if (func_02095524((s32) arg0) != 0) {
                func_02095784((s32) arg0);
            }
            return;
    }
}
