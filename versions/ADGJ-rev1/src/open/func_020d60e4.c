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
} UnkStruct_020d60e4;

void func_020d6434(void *arg0);
void func_020d6388(void *arg0);
void func_020d622c(void *arg0);
void func_020d61b8(void *arg0);
void func_02112344(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_021122b0(void *arg0, M2C_UNK arg1);
void func_021121c4(void *arg0);
extern UnkStruct_020d60e4 data_021447ec;
void func_020d60e4(Obj *arg0) {
    UnkStruct_020d60e4 local;

    switch (arg0->unk_90) {
        case 2:
            func_020d6434(arg0);
            break;
        case 3:
            func_020d6388(arg0);
            break;
        case 1:
            func_020d622c(arg0);
            break;
        case 4:
            local = data_021447ec;
            func_02112344(arg0, (M2C_UNK(*)(void *)) func_020d61b8, &local);
            break;
        case 5:
            func_021122b0(arg0, 0x1000);
            break;
        case 8:
            func_021121c4(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
