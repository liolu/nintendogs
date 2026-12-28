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
} UnkStruct_020e83d0;

void func_020e8720(void *arg0);
void func_020e8674(void *arg0);
void func_020e8518(void *arg0);
void func_020e84a4(void *arg0);
void func_020c87ec(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8758(void *arg0, M2C_UNK arg1);
void func_020c866c(void *arg0);
extern UnkStruct_020e83d0 data_02144b9c;
void func_020e83d0(Obj *arg0) {
    UnkStruct_020e83d0 local;

    switch (arg0->unk_90) {
        case 2:
            func_020e8720(arg0);
            break;
        case 3:
            func_020e8674(arg0);
            break;
        case 1:
            func_020e8518(arg0);
            break;
        case 4:
            local = data_02144b9c;
            func_020c87ec(arg0, (M2C_UNK(*)(void *)) func_020e84a4, &local);
            break;
        case 5:
            func_020c8758(arg0, 0x1000);
            break;
        case 8:
            func_020c866c(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
