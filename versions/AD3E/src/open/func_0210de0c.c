#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;
void func_0210e8dc(M2C_UNK arg0);
void func_0210e4ac(M2C_UNK arg0);
void func_0210de64(M2C_UNK arg0);
void func_0210e8dc(M2C_UNK);
void func_0210e4ac(M2C_UNK);
void func_0210de64(M2C_UNK);
void func_0210de0c(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            break;
        case 2:
            func_0210e8dc((s32) arg0);
            return;
        case 3:
            func_0210e4ac((s32) arg0);
            return;
        case 1:
            func_0210de64((s32) arg0);
            return;
    }
}
