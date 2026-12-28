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

void func_02106928(void *arg0);
void func_0210687c(void *arg0);
void func_02106720(void *arg0);
void func_021066ac(void *arg0);
void func_0209d750(void *arg0, M2C_UNK (*arg1)(void *), void *arg2);
void func_0209d6bc(void *arg0, M2C_UNK arg1);
void func_0209d5d0(void *arg0);
extern UnkStruct_020fdd44 data_0214ac4c;
void func_021065d8(Obj *arg0) {
    UnkStruct_020fdd44 local;

    switch (arg0->unk_90) {
        case 2:
            func_02106928(arg0);
            break;
        case 3:
            func_0210687c(arg0);
            break;
        case 1:
            func_02106720(arg0);
            break;
        case 4:
            local = data_0214ac4c;
            func_0209d750(arg0, (M2C_UNK(*)(void *)) func_021066ac, &local);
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
