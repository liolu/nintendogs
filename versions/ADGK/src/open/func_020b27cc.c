#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020ae938(s32 arg0);
s32 func_02108c94(void);
s32 func_02108c14(void);
void func_020ae984(s32 arg0, s32 arg1);
void func_020ae8b8(s32 arg0, s32 arg1);
void func_02108c58(void);
void func_020a0be4(s32 arg0);
s32 func_02108c38(void);
void func_020aeaac(s32 arg0);
void func_020b27cc(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ae938((s32) arg0);
            break;
        case 1:
            if (func_02108c94() == 0) {
                return;
            }
            switch (func_02108c14()) {
                case 1:
                    break;
                case 2:
                    return;
                case 3:
                    return;
                default:
                    return;
            }
            ((u32 *) data_0215ca54)[8] |= 2;
            func_020ae984((s32) arg0, 4);
            func_020ae8b8((s32) arg0, 0);
            func_02108c58();
            func_020a0be4(0x4C);
            break;
        case 4:
            if (func_02108c38() == 0) {
                return;
            }
            func_020aeaac((s32) arg0);
            break;
        default:
            break;
    }
}
