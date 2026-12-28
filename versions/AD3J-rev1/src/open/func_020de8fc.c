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
} UnkStruct_020d60dc;

void func_020dec4c(void *arg0);
void func_020deba0(void *arg0);
void func_020dea44(void *arg0);
void func_020de9d0(void *arg0);
void func_0211233c(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_021122a8(void *arg0, M2C_UNK arg1);
void func_021121bc(void *arg0);
extern UnkStruct_020d60dc data_021456ac;
void func_020de8fc(Obj *arg0) {
    UnkStruct_020d60dc local;

    switch (arg0->unk_90) {
        case 2:
            func_020dec4c(arg0);
            break;
        case 3:
            func_020deba0(arg0);
            break;
        case 1:
            func_020dea44(arg0);
            break;
        case 4:
            local = data_021456ac;
            func_0211233c(arg0, (M2C_UNK(*)(void *)) func_020de9d0, &local);
            break;
        case 5:
            func_021122a8(arg0, 0x1000);
            break;
        case 8:
            func_021121bc(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
