#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020adb64(s32 arg0);
void func_020adbb0(s32 arg0, s32 arg1);
void func_020adae4(s32 arg0, s32 arg1);
s32 func_020ada78(s32 arg0);
void func_020adcd8(s32 arg0);
s32 func_0210eb14(void);
void func_020937d8(u16 *arg0);
M2C_UNK func_0210c1f0(void);
void func_020b7100(Obj *arg0) {
    s32 v;
    s32 ok;

    switch (arg0->unk_2e) {
        case 0:
            func_020adb64((s32) arg0);
            return;
        case 1:
            v  = func_0210eb14();
            ok = 0;
            if (v != 2) {
                if (v == 3) {
                    func_020937d8((u16 *) func_0210c1f0());
                    ok = 1;
                }
            } else {
                ok = 1;
            }
            if (ok) {
                func_020adbb0((s32) arg0, 0xD);
                func_020adae4((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ada78((s32) arg0) == 0) {
                return;
            }
            func_020adcd8((s32) arg0);
            return;
    }
}
