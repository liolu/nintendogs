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
} UnkStruct_021112e8;

void func_02119e98(void *arg0);
void func_02119dec(void *arg0);
void func_02119c90(void *arg0);
void func_02119c1c(void *arg0);
void func_020b23f4(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020b2360(void *arg0, M2C_UNK arg1);
void func_020b2274(void *arg0);
extern UnkStruct_021112e8 data_0214a3b8;
void func_02119b48(Obj *arg0) {
    UnkStruct_021112e8 local;

    switch (arg0->unk_90) {
        case 2:
            func_02119e98(arg0);
            break;
        case 3:
            func_02119dec(arg0);
            break;
        case 1:
            func_02119c90(arg0);
            break;
        case 4:
            local = data_0214a3b8;
            func_020b23f4(arg0, (M2C_UNK(*)(void *)) func_02119c1c, &local);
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
