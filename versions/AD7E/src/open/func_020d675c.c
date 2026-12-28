#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020ca970(s32);
s32 func_020eb2ac(void);
s32 func_020e8988(void);
s32 func_020b66fc(void);
void func_020ca9bc(s32, s32);
void func_020ca8f0(s32, s32);
void func_020be988(s32, s32, s32, s32, s32);
s32 func_020ca884(s32);
void func_020caae4(s32);
void func_020d675c(Obj *arg0) {
    u16 *a;
    u16 t;
    s16 v;

    switch (arg0->unk_2e) {
        case 0:
            func_020ca970((s32) arg0);
            return;
        case 1:
            if (func_020eb2ac() != 3) {
                return;
            }
            a = (u16 *) func_020e8988();
            t = *a;
            v = 0;
            if (t == 0) {
                v = 1;
            } else if (((s32(*)(u16 *)) func_020b66fc)(a) != 0) {
                v = 2;
            }
            switch (v) {
                case 0:
                    func_020ca9bc((s32) arg0, 0x18);
                    func_020ca8f0((s32) arg0, 0);
                    return;
                case 1:
                case 2:
                    func_020ca9bc((s32) arg0, 0x17);
                    func_020ca8f0((s32) arg0, 0);
                    func_020be988(2, 0xC1E, 0, 0, 0);
                    return;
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
