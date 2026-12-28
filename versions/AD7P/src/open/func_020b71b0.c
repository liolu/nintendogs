#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;

s32 func_0210eb14(void);
u16 *func_0210c1f0(void);
s32 func_0208fb68(u16 *arg0);
void func_020adb64(s32 arg0);
void func_020adbb0(s32 arg0, s32 arg1);
void func_020adae4(s32 arg0, s32 arg1);
s32 func_020ada78(s32 arg0);
void func_020adcd8(s32 arg0);
void func_02097de0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0210eb34(void);
void func_02093878(void);
void func_020b72cc(void);

void func_020b71b0(Obj *arg0) {
    s32 v;
    s32 ok;
    s32 f;
    u16 *a;

    switch (arg0->unk_2e) {
        case 0:
            func_020adb64((s32) arg0);
            return;
        case 1:
            v  = func_0210eb14();
            ok = 0;
            switch (v) {
                case 3:
                    a = (u16 *) func_0210c1f0();
                    f = 0;
                    if (*a == 0) {
                        f = 1;
                    } else if (func_0208fb68(a) != 0) {
                        f = 1;
                    }
                    if (f) {
                        func_02097de0(2, 0xC3A, 0, (s32) func_020b72cc, 0);
                        func_0210eb34();
                    } else {
                        func_0210c1f0();
                        func_02093878();
                        ok = 1;
                    }
                    break;
                case 2:
                    ok = 1;
                    break;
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
