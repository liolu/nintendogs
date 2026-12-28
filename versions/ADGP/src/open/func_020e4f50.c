#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
void func_020e5a20(M2C_UNK arg0);
void func_020e55f0(M2C_UNK arg0);
void func_020e4fa8(M2C_UNK arg0);
void func_020e5a20(M2C_UNK);
void func_020e55f0(M2C_UNK);
void func_020e4fa8(M2C_UNK);
void func_020e4f50(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            break;
        case 2:
            func_020e5a20((s32) arg0);
            return;
        case 3:
            func_020e55f0((s32) arg0);
            return;
        case 1:
            func_020e4fa8((s32) arg0);
            return;
    }
}
