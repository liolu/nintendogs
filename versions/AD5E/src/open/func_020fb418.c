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
} UnkStruct_020f2bb8;

void func_020fb768(void *arg0);
void func_020fb6bc(void *arg0);
void func_020fb560(void *arg0);
void func_020fb4ec(void *arg0);
void func_020b23f4(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020b2360(void *arg0, M2C_UNK arg1);
void func_020b2274(void *arg0);
extern UnkStruct_020f2bb8 data_02144b4c;
void func_020fb418(Obj *arg0) {
    UnkStruct_020f2bb8 local;

    switch (arg0->unk_90) {
        case 2:
            func_020fb768(arg0);
            break;
        case 3:
            func_020fb6bc(arg0);
            break;
        case 1:
            func_020fb560(arg0);
            break;
        case 4:
            local = data_02144b4c;
            func_020b23f4(arg0, (M2C_UNK(*)(void *)) func_020fb4ec, &local);
            break;
        case 5:
            func_020b2360(arg0, 0x1000);
            break;
        case 8:
            func_020b2274(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
