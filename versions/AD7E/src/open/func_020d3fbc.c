#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;

s32 func_020eb2ac(void);
u16 *func_020e8988(void);
s32 func_020b66fc(u16 *arg0);
void func_020ca970(s32 arg0);
void func_020ca9bc(s32 arg0, s32 arg1);
void func_020ca8f0(s32 arg0, s32 arg1);
s32 func_020ca884(s32 arg0);
void func_020caae4(s32 arg0);
void func_020be988(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_020eb2cc(void);
void func_020ba420(void);
void func_020d40d8(void);

void func_020d3fbc(Obj *arg0) {
    s32 v;
    s32 ok;
    s32 f;
    u16 *a;

    switch (arg0->unk_2e) {
        case 0:
            func_020ca970((s32) arg0);
            return;
        case 1:
            v  = func_020eb2ac();
            ok = 0;
            switch (v) {
                case 3:
                    a = (u16 *) func_020e8988();
                    f = 0;
                    if (*a == 0) {
                        f = 1;
                    } else if (func_020b66fc(a) != 0) {
                        f = 1;
                    }
                    if (f) {
                        func_020be988(2, 0xC3A, 0, (s32) func_020d40d8, 0);
                        func_020eb2cc();
                    } else {
                        func_020e8988();
                        func_020ba420();
                        ok = 1;
                    }
                    break;
                case 2:
                    ok = 1;
                    break;
            }
            if (ok) {
                func_020ca9bc((s32) arg0, 0xD);
                func_020ca8f0((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ca884((s32) arg0) == 0) {
                return;
            }
            func_020caae4((s32) arg0);
            return;
    }
}
