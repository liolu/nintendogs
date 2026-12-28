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
} UnkStruct_020e86bc;

void func_020e8a0c(void *arg0);
void func_020e8960(void *arg0);
void func_020e8804(void *arg0);
void func_020e8790(void *arg0);
void func_020c8af8(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8a64(void *arg0, M2C_UNK arg1);
void func_020c8978(void *arg0);
extern UnkStruct_020e86bc data_0214535c;
void func_020e86bc(Obj *arg0) {
    UnkStruct_020e86bc local;

    switch (arg0->unk_90) {
        case 2:
            func_020e8a0c(arg0);
            break;
        case 3:
            func_020e8960(arg0);
            break;
        case 1:
            func_020e8804(arg0);
            break;
        case 4:
            local = data_0214535c;
            func_020c8af8(arg0, (M2C_UNK(*)(void *)) func_020e8790, &local);
            break;
        case 5:
            func_020c8a64(arg0, 0x1000);
            break;
        case 8:
            func_020c8978(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
