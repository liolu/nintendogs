#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
} Obj;
extern s32 func_020466b0(s32, s32, s32);
extern void func_020464a0(s32);
void func_02046428(Obj *arg0) {
    arg0->unk_12e = 0x8000;
    if (func_020466b0((s32) arg0, 1, 1) == 0) {
        func_020464a0((s32) arg0);
    }
}
