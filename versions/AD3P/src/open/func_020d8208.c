#include "m2c.h"

typedef struct {
    u8 unk_00[0x70];
    s32 unk_70;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
} Obj;
s32 func_020c8e20(s32);
s32 func_01ffdb08(s32);
void func_020c9628(void *, s32);
void func_020d05d0(s32, s32, void *, s32, s32, s32);
s32 func_020be2ac(void);
s8 *func_020bc430(void);
void func_020ca834(void *, s32 *, s32, s32);
void func_020d07c8(s32, s32);
void func_020d8208(Obj *arg0, s32 arg1) {
    u8 buf[0x28];
    s32 tmp[3];
    s32 h;
    s32 v;
    Unk1 *p;

    h = func_020c8e20(-1);
    func_01ffdb08(h);
    switch (arg0->unk_28) {
        case 0:
            func_020c9628(buf, h);
            func_020d05d0((s32) arg0, (s32) arg0, buf, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            v      = func_020be2ac() + 0x2000;
            tmp[0] = 0;
            tmp[1] = 0x3000;
            tmp[2] = v;
            p      = (Unk1 *) func_020bc430();
            func_020ca834(buf, tmp, p->unk_70, h);
            func_020d05d0((s32) arg0, (s32) arg0, buf, 0x80, 0x80, 0x40);
            break;
        default:
            break;
    }
    func_020d07c8((s32) arg0, arg1);
}
