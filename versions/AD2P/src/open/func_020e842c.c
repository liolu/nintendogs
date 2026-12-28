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
} UnkStruct_020e842c;

void func_020e877c(void *arg0);
void func_020e86d0(void *arg0);
void func_020e8574(void *arg0);
void func_020e8500(void *arg0);
void func_020c8858(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c87c4(void *arg0, M2C_UNK arg1);
void func_020c86d8(void *arg0);
extern UnkStruct_020e842c data_02144ac8;
void func_020e842c(Obj *arg0) {
    UnkStruct_020e842c local;

    switch (arg0->unk_90) {
        case 2:
            func_020e877c(arg0);
            break;
        case 3:
            func_020e86d0(arg0);
            break;
        case 1:
            func_020e8574(arg0);
            break;
        case 4:
            local = data_02144ac8;
            func_020c8858(arg0, (M2C_UNK(*)(void *)) func_020e8500, &local);
            break;
        case 5:
            func_020c87c4(arg0, 0x1000);
            break;
        case 8:
            func_020c86d8(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
