#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020adb64(s32);
s32 func_0210eb14(void);
s32 func_0210c1f0(void);
s32 func_0208fb68(void);
void func_020adbb0(s32, s32);
void func_020adae4(s32, s32);
void func_02097de0(s32, s32, s32, s32, s32);
s32 func_020ada78(s32);
void func_020adcd8(s32);
void func_020b9950(Obj *arg0) {
    u16 *a;
    u16 t;
    s16 v;

    switch (arg0->unk_2e) {
        case 0:
            func_020adb64((s32) arg0);
            return;
        case 1:
            if (func_0210eb14() != 3) {
                return;
            }
            a = (u16 *) func_0210c1f0();
            t = *a;
            v = 0;
            if (t == 0) {
                v = 1;
            } else if (((s32(*)(u16 *)) func_0208fb68)(a) != 0) {
                v = 2;
            }
            switch (v) {
                case 0:
                    func_020adbb0((s32) arg0, 0x18);
                    func_020adae4((s32) arg0, 0);
                    return;
                case 1:
                case 2:
                    func_020adbb0((s32) arg0, 0x17);
                    func_020adae4((s32) arg0, 0);
                    func_02097de0(2, 0xC1E, 0, 0, 0);
                    return;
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
