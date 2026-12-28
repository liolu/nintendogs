#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Obj;
s32 func_020ad77c(s32);
void func_020ad8f0(s32);
s32 func_020ad690(s32);
void func_020b9358(s32);
void func_020b9880(s32, s32);
void func_02097b94(s32, s32, s32, s32, s32);
void func_020b92ac(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020ad77c((s32) arg0) == 0) {
                return;
            }
            arg0->unk_2a = 0;
            func_02097b94(2, 0xC1F, 0, (s32) func_020b9880, 0);
            return;
        case 1:
            func_020b9358((s32) arg0);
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
