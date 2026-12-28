#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020ae938(s32 arg0);
void func_020ae984(s32 arg0, s32 arg1);
void func_020ae8b8(s32 arg0, s32 arg1);
s32 func_020ae84c(s32 arg0);
void func_020aeaac(s32 arg0);
s32 func_02110a8c(void);
void func_0209477c(u16 *arg0);
M2C_UNK func_0210d624(void);
void func_020b7ed4(Obj *arg0) {
    s32 v;
    s32 ok;

    switch (arg0->unk_2e) {
        case 0:
            func_020ae938((s32) arg0);
            return;
        case 1:
            v  = func_02110a8c();
            ok = 0;
            if (v != 2) {
                if (v == 3) {
                    func_0209477c((u16 *) func_0210d624());
                    ok = 1;
                }
            } else {
                ok = 1;
            }
            if (ok) {
                func_020ae984((s32) arg0, 0xD);
                func_020ae8b8((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ae84c((s32) arg0) == 0) {
                return;
            }
            func_020aeaac((s32) arg0);
            return;
    }
}
