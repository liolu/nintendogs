#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;
extern s32 func_02046a40(s32, s32, s32);
extern void func_02046830(s32);
void func_020467b8(Obj *arg0) {
    arg0->unk_12e = 0x8000;
    if (func_02046a40((s32) arg0, 1, 1) == 0) {
        func_02046830((s32) arg0);
    }
}
