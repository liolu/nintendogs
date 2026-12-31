/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x2e];
    s16 unk_2e;
} Obj;

s32 func_020eef2c(void);
u16 *func_020ecc28(void);
s32 func_020ff6d4(u16 *arg0);
void func_020d03e8(s32 arg0);
void func_020d0434(s32 arg0, s32 arg1);
void func_020d0368(s32 arg0, s32 arg1);
s32 func_020d02fc(s32 arg0);
void func_020d055c(s32 arg0);
void func_021071f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_020eef4c(void);
void func_02102e74(void);
void func_020d9838(void);

void func_020d972c(Obj *arg0) {
    s32 v;
    s32 ok;
    s32 f;
    u16 *a;

    switch (arg0->unk_2e) {
        case 0:
            func_020d03e8((s32) arg0);
            return;
        case 1:
            v  = func_020eef2c();
            ok = 0;
            switch (v) {
                case 3:
                    a = (u16 *) func_020ecc28();
                    f = 0;
                    if (*a == 0) {
                        f = 1;
                    } else if (func_020ff6d4(a) != 0) {
                        f = 1;
                    }
                    if (f) {
                        func_021071f0(2, 0xc3a, 0, 0, 0);
                        func_020eef4c();
                    } else {
                        func_020ecc28();
                        func_02102e74();
                        ok = 1;
                    }
                    break;
                case 2:
                    ok = 1;
                    break;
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
