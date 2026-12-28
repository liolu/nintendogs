#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_02095610(s32);
s32 func_020b4920(void);
s32 func_020b261c(void);
s32 func_020c557c(void);
void func_0209565c(s32, s32);
void func_02095590(s32, s32);
void func_020cd3d8(s32, s32, s32, s32, s32);
s32 func_02095524(s32);
void func_02095784(s32);
void func_020a12cc(Obj *arg0) {
    u16 *a;
    u16 t;
    s16 v;

    switch (arg0->unk_2e) {
        case 0:
            func_02095610((s32) arg0);
            return;
        case 1:
            if (func_020b4920() != 3) {
                return;
            }
            a = (u16 *) func_020b261c();
            t = *a;
            v = 0;
            if (t == 0) {
                v = 1;
            } else if (((s32(*)(u16 *)) func_020c557c)(a) != 0) {
                v = 2;
            }
            switch (v) {
                case 0:
                    func_0209565c((s32) arg0, 0x18);
                    func_02095590((s32) arg0, 0);
                    return;
                case 1:
                case 2:
                    func_0209565c((s32) arg0, 0x17);
                    func_02095590((s32) arg0, 0);
                    func_020cd3d8(2, 0xC1E, 0, 0, 0);
                    return;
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
