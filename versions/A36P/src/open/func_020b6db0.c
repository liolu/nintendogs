#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020ad77c(s32 arg0);
void func_020ad7c8(s32 arg0, s32 arg1);
void func_020ad6fc(s32 arg0, s32 arg1);
s32 func_020ad690(s32 arg0);
void func_020ad8f0(s32 arg0);
s32 func_0210e260(void);
void func_0209386c(u16 *arg0);
M2C_UNK func_0210befc(void);
void func_020b6db0(Obj *arg0) {
    s32 v;
    s32 ok;

    switch (arg0->unk_2e) {
        case 0:
            func_020ad77c((s32) arg0);
            return;
        case 1:
            v  = func_0210e260();
            ok = 0;
            if (v != 2) {
                if (v == 3) {
                    func_0209386c((u16 *) func_0210befc());
                    ok = 1;
                }
            } else {
                ok = 1;
            }
            if (ok) {
                func_020ad7c8((s32) arg0, 0xD);
                func_020ad6fc((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad690((s32) arg0) == 0) {
                return;
            }
            func_020ad8f0((s32) arg0);
            return;
    }
}
