#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020d03e8(s32);
s32 func_020eef2c(void);
s32 func_020ecc28(void);
s32 func_020ff6d4(void);
void func_020d0434(s32, s32);
void func_020d0368(s32, s32);
void func_021071f0(s32, s32, s32, s32, s32);
s32 func_020d02fc(s32);
void func_020d055c(s32);
void func_020dbe50(Obj *arg0) {
    u16 *a;
    u16 t;
    s16 v;

    switch (arg0->unk_2e) {
        case 0:
            func_020d03e8((s32) arg0);
            return;
        case 1:
            if (func_020eef2c() != 3) {
                return;
            }
            a = (u16 *) func_020ecc28();
            t = *a;
            v = 0;
            if (t == 0) {
                v = 1;
            } else if (((s32(*)(u16 *)) func_020ff6d4)(a) != 0) {
                v = 2;
            }
            switch (v) {
                case 0:
                    func_020d0434((s32) arg0, 0x18);
                    func_020d0368((s32) arg0, 0);
                    return;
                case 1:
                case 2:
                    func_020d0434((s32) arg0, 0x17);
                    func_020d0368((s32) arg0, 0);
                    func_021071f0(2, 0xC1E, 0, 0, 0);
                    return;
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
