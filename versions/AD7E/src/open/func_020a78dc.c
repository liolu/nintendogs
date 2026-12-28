#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s16 unk_14;
} Obj;
void func_020a7ae4(s32 arg0);
void func_020a7944(s32 arg0);
void func_020a78dc(Obj *arg0) {
    switch (arg0->unk_14) {
        case 0:
            func_020a7ae4((s32) arg0);
            break;
        case 1:
            func_020a7944((s32) arg0);
            break;
        case 2:
            func_020a7ae4((s32) arg0);
            func_020a7944((s32) arg0);
            break;
        case 3:
            func_020a7944((s32) arg0);
            func_020a7ae4((s32) arg0);
            break;
    }
}
