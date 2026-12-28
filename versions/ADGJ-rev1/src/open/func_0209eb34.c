#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;

s32 func_020b4920(void);
u16 *func_020b261c(void);
s32 func_020c557c(u16 *arg0);
void func_02095610(s32 arg0);
void func_0209565c(s32 arg0, s32 arg1);
void func_02095590(s32 arg0, s32 arg1);
s32 func_02095524(s32 arg0);
void func_02095784(s32 arg0);
void func_020cd3d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_020b4940(void);
void func_020c9038(void);
void func_0209ec50(void);

void func_0209eb34(Obj *arg0) {
    s32 v;
    s32 ok;
    s32 f;
    u16 *a;

    switch (arg0->unk_2e) {
        case 0:
            func_02095610((s32) arg0);
            return;
        case 1:
            v  = func_020b4920();
            ok = 0;
            switch (v) {
                case 3:
                    a = (u16 *) func_020b261c();
                    f = 0;
                    if (*a == 0) {
                        f = 1;
                    } else if (func_020c557c(a) != 0) {
                        f = 1;
                    }
                    if (f) {
                        func_020cd3d8(2, 0xC3A, 0, (s32) func_0209ec50, 0);
                        func_020b4940();
                    } else {
                        func_020b261c();
                        func_020c9038();
                        ok = 1;
                    }
                    break;
                case 2:
                    ok = 1;
                    break;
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
