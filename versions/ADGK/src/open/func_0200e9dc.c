#include "m2c.h"

typedef struct {
    u8 unk_00[0x104];
    s16 unk_104;
    u8 unk_106[0x4c];
    s16 unk_152;
} Obj;
s32 func_0203074c(void *);
void func_02023010(void *, s32, s32);
void func_ov003_02191594(void *);
s32 func_0203086c(void *, s32);
s32 func_02023048(void *, s32);
s32 func_020044d8(void *, s32, s32, s32, s32);
s32 func_02023200(void *);
void func_0200433c(void *, s32, s32);
void func_0200e9dc(Obj *arg0) {
    s32 v;
    s32 flag;

    if (func_0203074c(arg0) != 0) {
        arg0->unk_104 = 0;
        func_02023010(arg0, 2, 0);
        func_ov003_02191594(arg0);
        flag = 1;
    } else {
        flag = 0;
    }
    if (arg0->unk_152 == 0x113) {
        if (func_0203086c(arg0, 0x13) != 0) {
            if ((func_02023048(arg0, 7) >> 9) < 5) {
                v = func_020044d8(arg0, 0x3E, 2, 0, 0);
                if (v != -1) {
                    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x8FC + v * 4), s32 *, 0x44) =
                        (s32) (((s64) func_02023200(arg0) * 0xE66 + 0x800) >> 12);
                }
            }
        }
    }
    if ((flag == 0) && (func_0203086c(arg0, 0x45) == 0)) {
        return;
    }
    func_0200433c(arg0, 0x3E, 2);
}
