#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020ad77c(s32);
s32 func_0210e260(void);
s32 func_0210befc(void);
s32 func_0208fc14(void);
void func_020ad7c8(s32, s32);
void func_020ad6fc(s32, s32);
void func_02097b94(s32, s32, s32, s32, s32);
s32 func_020ad690(s32);
void func_020ad8f0(s32);
void func_020b9618(Obj *arg0) {
    u16 *a;
    u16 t;
    s16 v;

    switch (arg0->unk_2e) {
        case 0:
            func_020ad77c((s32) arg0);
            return;
        case 1:
            if (func_0210e260() != 3) {
                return;
            }
            a = (u16 *) func_0210befc();
            t = *a;
            v = 0;
            if (t == 0) {
                v = 1;
            } else if (((s32(*)(u16 *)) func_0208fc14)(a) != 0) {
                v = 2;
            }
            switch (v) {
                case 0:
                    func_020ad7c8((s32) arg0, 0x18);
                    func_020ad6fc((s32) arg0, 0);
                    return;
                case 1:
                case 2:
                    func_020ad7c8((s32) arg0, 0x17);
                    func_020ad6fc((s32) arg0, 0);
                    func_02097b94(2, 0xC1E, 0, 0, 0);
                    return;
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad690((s32) arg0) == 0) {
                return;
            }
            func_020ad8f0((s32) arg0);
            return;
    }
}
