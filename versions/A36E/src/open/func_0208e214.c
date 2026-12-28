#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 *unk_08;
} Obj;

s32 func_0208e170(u8 *arg0, s32 arg1, s32 arg2);

void func_0208e214(u8 *arg0, s32 arg1, s32 arg2, u16 *arg3, u32 arg4, s32 arg5) {
    u32 v = func_0208e170(arg0, arg1, arg2);
    u8 *p;
    u32 i;
    u16 c;

    p              = ((Obj *) arg0)->unk_08 + *(u32 *) (((Obj *) arg0)->unk_04 + (v & 0xFFFF) * 4);
    arg3[arg4 - 1] = 0;
    i              = 0;
    goto check;
loop:
    c = *(u16 *) p;
    while (c == 0x1A) {
        p = (u8 *) p + ((((Unk1 *) p)->unk_02 & 0xFF) << 1);
        c = *(u16 *) p;
    }
    arg3[i] = c;
    if (arg3[i] == 0) {
        return;
    }
    p += 2;
    if (arg5 >= 0 && (s32) (i + 1) >= arg5) {
        arg3[i + 1] = 0;
        return;
    }
    i++;
check:
    if (i < arg4 - 1) {
        goto loop;
    }
}
