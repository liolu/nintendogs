#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;

s32 func_0210e2ac(void);
u16 *func_0210bf48(void);
s32 func_0208f9cc(u16 *arg0);
void func_020ad8e4(s32 arg0);
void func_020ad930(s32 arg0, s32 arg1);
void func_020ad864(s32 arg0, s32 arg1);
s32 func_020ad7f8(s32 arg0);
void func_020ada58(s32 arg0);
void func_02097b4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0210e2cc(void);
void func_020936c4(void);
void func_020b7044(void);

void func_020b6f28(Obj *arg0) {
    s32 v;
    s32 ok;
    s32 f;
    u16 *a;

    switch (arg0->unk_2e) {
        case 0:
            func_020ad8e4((s32) arg0);
            return;
        case 1:
            v  = func_0210e2ac();
            ok = 0;
            switch (v) {
                case 3:
                    a = (u16 *) func_0210bf48();
                    f = 0;
                    if (*a == 0) {
                        f = 1;
                    } else if (func_0208f9cc(a) != 0) {
                        f = 1;
                    }
                    if (f) {
                        func_02097b4c(2, 0xC3A, 0, (s32) func_020b7044, 0);
                        func_0210e2cc();
                    } else {
                        func_0210bf48();
                        func_020936c4();
                        ok = 1;
                    }
                    break;
                case 2:
                    ok = 1;
                    break;
            }
            if (ok) {
                func_020ad930((s32) arg0, 0xD);
                func_020ad864((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad7f8((s32) arg0) == 0) {
                return;
            }
            func_020ada58((s32) arg0);
            return;
    }
}
