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

void func_020f12a0(void *arg0);
void func_020f11f4(void *arg0);
void func_020f1098(void *arg0);
void func_020f1024(void *arg0);
void func_020c8af8(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_020c8a64(void *arg0, M2C_UNK arg1);
void func_020c8978(void *arg0);
extern UnkStruct_020e86bc data_021456c4;
void func_020f0f50(Obj *arg0) {
    UnkStruct_020e86bc local;

    switch (arg0->unk_90) {
        case 2:
            func_020f12a0(arg0);
            break;
        case 3:
            func_020f11f4(arg0);
            break;
        case 1:
            func_020f1098(arg0);
            break;
        case 4:
            local = data_021456c4;
            func_020c8af8(arg0, (M2C_UNK(*)(void *)) func_020f1024, &local);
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
