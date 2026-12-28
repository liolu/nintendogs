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
} UnkStruct_020fdd44;

void func_020fe094(void *arg0);
void func_020fdfe8(void *arg0);
void func_020fde8c(void *arg0);
void func_020fde18(void *arg0);
void func_0209d750(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_0209d6bc(void *arg0, M2C_UNK arg1);
void func_0209d5d0(void *arg0);
extern UnkStruct_020fdd44 data_0214a8e4;
void func_020fdd44(Obj *arg0) {
    UnkStruct_020fdd44 local;

    switch (arg0->unk_90) {
        case 2:
            func_020fe094(arg0);
            break;
        case 3:
            func_020fdfe8(arg0);
            break;
        case 1:
            func_020fde8c(arg0);
            break;
        case 4:
            local = data_0214a8e4;
            func_0209d750(arg0, (M2C_UNK(*)(void *)) func_020fde18, &local);
            break;
        case 5:
            func_0209d6bc(arg0, 0x1000);
            break;
        case 8:
            func_0209d5d0(arg0);
            break;
        case 0:
        case 6:
        case 7:
        default:
            break;
    }
}
