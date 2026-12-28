#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;

s32 func_02110a8c(void);
u16 *func_0210d624(void);
s32 func_02090414(u16 *arg0);
void func_020ae938(s32 arg0);
void func_020ae984(s32 arg0, s32 arg1);
void func_020ae8b8(s32 arg0, s32 arg1);
s32 func_020ae84c(s32 arg0);
void func_020aeaac(s32 arg0);
void func_02098ce8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_02110aac(void);
void func_0209481c(void);
void func_020b80a0(void);

void func_020b7f84(Obj *arg0) {
    s32 v;
    s32 ok;
    s32 f;
    u16 *a;

    switch (arg0->unk_2e) {
        case 0:
            func_020ae938((s32) arg0);
            return;
        case 1:
            v  = func_02110a8c();
            ok = 0;
            switch (v) {
                case 3:
                    a = (u16 *) func_0210d624();
                    f = 0;
                    if (*a == 0) {
                        f = 1;
                    } else if (func_02090414(a) != 0) {
                        f = 1;
                    }
                    if (f) {
                        func_02098ce8(2, 0xC3A, 0, (s32) func_020b80a0, 0);
                        func_02110aac();
                    } else {
                        func_0210d624();
                        func_0209481c();
                        ok = 1;
                    }
                    break;
                case 2:
                    ok = 1;
                    break;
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
