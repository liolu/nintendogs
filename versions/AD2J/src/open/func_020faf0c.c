#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s32 unk_04;
} Obj;
extern s32 func_02030ea4(s32);
void func_020faf0c(Obj *arg0) {
    s32 var_r0;

    var_r0 = 0;
    switch (func_02030ea4(arg0->unk_04)) {
        case 2:
            var_r0 = 0;
            break;
        case 0:
            var_r0 = 1;
            break;
        case 3:
            var_r0 = 2;
            break;
        case 4:
            var_r0 = 3;
            break;
        case 1:
            var_r0 = 4;
            break;
    }
    arg0->unk_02 = var_r0;
}
