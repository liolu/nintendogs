#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;

s32 func_020eaad8(void);
u16 *func_020e87e8(void);
s32 func_0208d32c(u16 *arg0);
void func_020aa9f4(s32 arg0);
void func_020aaa40(s32 arg0, s32 arg1);
void func_020aa974(s32 arg0, s32 arg1);
s32 func_020aa908(s32 arg0);
void func_020aab68(s32 arg0);
void func_02094fe0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_020eaaf8(void);
void func_02090e40(void);
void func_020b40d4(void);

void func_020b3fb8(Obj *arg0) {
    s32 v;
    s32 ok;
    s32 f;
    u16 *a;

    switch (arg0->unk_2e) {
        case 0:
            func_020aa9f4((s32) arg0);
            return;
        case 1:
            v  = func_020eaad8();
            ok = 0;
            switch (v) {
                case 3:
                    a = (u16 *) func_020e87e8();
                    f = 0;
                    if (*a == 0) {
                        f = 1;
                    } else if (func_0208d32c(a) != 0) {
                        f = 1;
                    }
                    if (f) {
                        func_02094fe0(2, 0xC3A, 0, (s32) func_020b40d4, 0);
                        func_020eaaf8();
                    } else {
                        func_020e87e8();
                        func_02090e40();
                        ok = 1;
                    }
                    break;
                case 2:
                    ok = 1;
                    break;
            }
            if (ok) {
                func_020aaa40((s32) arg0, 0xD);
                func_020aa974((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020aa908((s32) arg0) == 0) {
                return;
            }
            func_020aab68((s32) arg0);
            return;
    }
}
