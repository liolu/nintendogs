#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
void func_020fb338(M2C_UNK arg0);
void func_020faf08(M2C_UNK arg0);
void func_020fa8c0(M2C_UNK arg0);
void func_020fb338(M2C_UNK);
void func_020faf08(M2C_UNK);
void func_020fa8c0(M2C_UNK);
void func_020fa868(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            break;
        case 2:
            func_020fb338((s32) arg0);
            return;
        case 3:
            func_020faf08((s32) arg0);
            return;
        case 1:
            func_020fa8c0((s32) arg0);
            return;
    }
}
