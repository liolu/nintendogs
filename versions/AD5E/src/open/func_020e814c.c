#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020dec84(s32 arg0);
void func_020decd0(s32 arg0, s32 arg1);
void func_020dec04(s32 arg0, s32 arg1);
s32 func_020deb98(s32 arg0);
void func_020dedf8(s32 arg0);
s32 func_021183bc(void);
void func_020ce748(u16 *arg0);
M2C_UNK func_02116058(void);
void func_020e814c(Obj *arg0) {
    s32 v;
    s32 ok;

    switch (arg0->unk_2e) {
        case 0:
            func_020dec84((s32) arg0);
            return;
        case 1:
            v  = func_021183bc();
            ok = 0;
            if (v != 2) {
                if (v == 3) {
                    func_020ce748((u16 *) func_02116058());
                    ok = 1;
                }
            } else {
                ok = 1;
            }
            if (ok) {
                func_020decd0((s32) arg0, 0xD);
                func_020dec04((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020deb98((s32) arg0) == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            return;
    }
}
