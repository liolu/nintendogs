#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x50];
    s32 unk_50;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
s32 func_01ffdb08(M2C_UNK);
s32 func_020c7678(void *, M2C_UNK);
s32 func_020342c0(s32);
s32 func_02034278(s32);
M2C_UNK func_020ab568(s32);
M2C_UNK func_020c62c8(void *);
s32 func_020c6258(void *, M2C_UNK);
void func_020c2e58(Obj *arg0, M2C_UNK arg1) {
    s32 temp;

    temp = func_01ffdb08(arg1);
    if (temp == 0) {
        return;
    }
    if (func_020c7678(arg0, arg1) == 0) {
        return;
    }
    switch (arg0->unk_90) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_020c62c8(arg0);
            break;
        case 1:
        case 3:
            if (func_020342c0(temp) != 0 || func_02034278(temp) != 0) {
                func_020ab568(2);
            } else {
                func_020ab568(1);
            }
            func_020c6258(arg0, arg1);
            ((Unk1 *) data_02159b2c)->unk_50 = 0;
            break;
    }
}
