#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020ae938(s32);
s32 func_02110a8c(void);
s32 func_0210d624(void);
s32 func_02090414(void);
void func_020ae984(s32, s32);
void func_020ae8b8(s32, s32);
void func_02098ce8(s32, s32, s32, s32, s32);
s32 func_020ae84c(s32);
void func_020aeaac(s32);
void func_020ba724(Obj *arg0) {
    u16 *a;
    u16 t;
    s16 v;

    switch (arg0->unk_2e) {
        case 0:
            func_020ae938((s32) arg0);
            return;
        case 1:
            if (func_02110a8c() != 3) {
                return;
            }
            a = (u16 *) func_0210d624();
            t = *a;
            v = 0;
            if (t == 0) {
                v = 1;
            } else if (((s32(*)(u16 *)) func_02090414)(a) != 0) {
                v = 2;
            }
            switch (v) {
                case 0:
                    func_020ae984((s32) arg0, 0x18);
                    func_020ae8b8((s32) arg0, 0);
                    return;
                case 1:
                case 2:
                    func_020ae984((s32) arg0, 0x17);
                    func_020ae8b8((s32) arg0, 0);
                    func_02098ce8(2, 0xC1E, 0, 0, 0);
                    return;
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
