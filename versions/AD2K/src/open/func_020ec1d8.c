#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
} Obj;

typedef struct {
    M2C_UNK unk_00;
    M2C_UNK unk_04;
    M2C_UNK unk_08;
    M2C_UNK unk_0C;
    M2C_UNK unk_10;
    M2C_UNK unk_14;
} UnkStruct_020ec1d8;

M2C_UNK func_020c73c8(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020c922c(u16, s32);                        /* extern */
M2C_UNK func_020c9bb0(void *, s32, s32, s32, s32, s32, s32); /* extern */
void func_020c98b4(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c9820(void *arg0, M2C_UNK arg1);
void func_020c9734(void *arg0);
void func_020c9c9c(void *);
void func_020ec398(void *);
void func_020ec328(void *);
extern M2C_UNK func_020ec4e4;
extern M2C_UNK func_020ec4f0;
extern M2C_UNK func_020ec504;
extern M2C_UNK func_020ec568;
extern UnkStruct_020ec1d8 data_02146fa8;
void func_020ec1d8(Obj *arg0) {
    UnkStruct_020ec1d8 local;

    switch (arg0->unk_90) {
        case 2:
            func_020c9c9c(arg0);
            break;
        case 3:
            func_020c9bb0(arg0, 0x50, 0x50, 0x70, 0x1EC, 0x800, 4);
            func_020c73c8(arg0, arg0->unk_f8, 0, 0, func_020c922c(arg0->unk_a0, arg0->unk_f8), &func_020ec568, &func_020ec504,
                          0, &func_020ec4f0, &func_020ec4e4);
            break;
        case 1:
            func_020ec398(arg0);
            break;
        case 4:
            local = data_02146fa8;
            func_020c98b4(arg0, (M2C_UNK(*)(void *)) func_020ec328, &local);
            break;
        case 5:
            func_020c9820(arg0, 0x1000);
            break;
        case 8:
            func_020c9734(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
