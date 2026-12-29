#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u16 unk_1a;
} Obj;
void func_020a1f94(void *arg0, s32 arg1);
void func_020a0a94_usa(void *arg0, s32 arg1, s32 arg2);
void func_020a1f08(u8 *, s32);
s32 func_0200f07c(s32 arg0) {
    Obj *base;
    s16 i;
    s32 off;
    u16 mask;

    base = (Obj *) ((s32 *) data_0214a530);
    for (i = 0; i < 4; i = (s16) (i + 1)) {
        mask = (u16) (1 << i);
        off  = i * 4;
        if (*(s32 *) ((u8 *) (s32 *) base + off + 0x28) != 0) {
            if ((base->unk_1a & mask) != 0) {
                func_020a1f94((u8 *) (s32 *) base + 0x28 + off, arg0);
                base->unk_1a &= ~mask;
                base->unk_18 &= ~mask;
                return i;
            }
        }
    }
    return -1;
}
