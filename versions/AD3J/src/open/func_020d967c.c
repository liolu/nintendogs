#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020d03e8(s32 arg0);
void func_020d0434(s32 arg0, s32 arg1);
void func_020d0368(s32 arg0, s32 arg1);
s32 func_020d02fc(s32 arg0);
void func_020d055c(s32 arg0);
s32 func_020eef2c(void);
void func_02102dd4(u16 *arg0);
M2C_UNK func_020ecc28(void);
void func_020d967c(Obj *arg0) {
    s32 v;
    s32 ok;

    switch (arg0->unk_2e) {
        case 0:
            func_020d03e8((s32) arg0);
            return;
        case 1:
            v  = func_020eef2c();
            ok = 0;
            if (v != 2) {
                if (v == 3) {
                    func_02102dd4((u16 *) func_020ecc28());
                    ok = 1;
                }
            } else {
                ok = 1;
            }
            if (ok) {
                func_020d0434((s32) arg0, 0xD);
                func_020d0368((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020d02fc((s32) arg0) == 0) {
                return;
            }
            func_020d055c((s32) arg0);
            return;
    }
}
