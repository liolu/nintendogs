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
} UnkStruct_0210ff3c;

void func_02118a74(void *arg0);
void func_021189c8(void *arg0);
void func_0211886c(void *arg0);
void func_021187f8(void *arg0);
void func_02077adc(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_02077a48(void *arg0, M2C_UNK arg1);
void func_0207795c(void *arg0);
extern UnkStruct_0210ff3c data_021479ec;
void func_02118724(Obj *arg0) {
    UnkStruct_0210ff3c local;

    switch (arg0->unk_90) {
        case 2:
            func_02118a74(arg0);
            break;
        case 3:
            func_021189c8(arg0);
            break;
        case 1:
            func_0211886c(arg0);
            break;
        case 4:
            local = data_021479ec;
            func_02077adc(arg0, (M2C_UNK(*)(void *)) func_021187f8, &local);
            break;
        case 5:
            func_02077a48(arg0, 0x1000);
            break;
        case 8:
            func_0207795c(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
