#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;
void func_020a7fd8(s32, s32);
s32 func_021033a0(void);
s32 func_020a8150(s32, s32);
void func_021030ac(s32, s32);
s32 func_02103634(void);
void func_02033cf4(Obj *arg0) {
    Unk1 *base;
    s8 i;
    s32 ok;

    func_020a7fd8(data_0214b900, arg0->unk_88);
    if (func_021033a0() == 0) {
        return;
    }
    ok = 1;
    for (i = 0; i < 3; i++) {
        if (func_020a8150(data_0214b900, i) != -1) {
            ok = 0;
            break;
        }
    }
    if (ok == 0) {
        return;
    }
    func_021030ac(1, -1);
    base         = (Unk1 *) ((s8 *) func_02103634() + 0x88);
    base->unk_6c = 0;
}
