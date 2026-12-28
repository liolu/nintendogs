#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_02095610(s32 arg0);
void func_0209565c(s32 arg0, s32 arg1);
void func_02095590(s32 arg0, s32 arg1);
s32 func_02095524(s32 arg0);
void func_02095784(s32 arg0);
s32 func_020b4920(void);
void func_020c8f94(u16 *arg0);
M2C_UNK func_020b261c(void);
void func_0209ea84(Obj *arg0) {
    s32 v;
    s32 ok;

    switch (arg0->unk_2e) {
        case 0:
            func_02095610((s32) arg0);
            return;
        case 1:
            v  = func_020b4920();
            ok = 0;
            if (v != 2) {
                if (v == 3) {
                    func_020c8f94((u16 *) func_020b261c());
                    ok = 1;
                }
            } else {
                ok = 1;
            }
            if (ok) {
                func_0209565c((s32) arg0, 0xD);
                func_02095590((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02095524((s32) arg0) == 0) {
                return;
            }
            func_02095784((s32) arg0);
            return;
    }
}
