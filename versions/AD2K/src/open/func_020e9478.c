#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

typedef struct {
    M2C_UNK unk_00;
    M2C_UNK unk_04;
    M2C_UNK unk_08;
    M2C_UNK unk_0C;
    M2C_UNK unk_10;
    M2C_UNK unk_14;
} UnkStruct_020e9478;

void func_020e97c8(void *arg0);
void func_020e971c(void *arg0);
void func_020e95c0(void *arg0);
void func_020e954c(void *arg0);
void func_020c98b4(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c9820(void *arg0, M2C_UNK arg1);
void func_020c9734(void *arg0);
extern UnkStruct_020e9478 data_02146df8;
void func_020e9478(Obj *arg0) {
    UnkStruct_020e9478 local;

    switch (arg0->unk_90) {
        case 2:
            func_020e97c8(arg0);
            break;
        case 3:
            func_020e971c(arg0);
            break;
        case 1:
            func_020e95c0(arg0);
            break;
        case 4:
            local = data_02146df8;
            func_020c98b4(arg0, (M2C_UNK(*)(void *)) func_020e954c, &local);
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
