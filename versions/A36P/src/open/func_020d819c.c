#include "m2c.h"

typedef struct {
    u8 unk_00[0x70];
    s32 unk_70;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
} Obj;
s32 func_020c8db4(s32);
s32 func_01ffdb08(s32);
void func_020c95bc(void *, s32);
void func_020d0564(s32, s32, void *, s32, s32, s32);
s32 func_020be240(void);
s8 *func_020bc3c4(void);
void func_020ca7c8(void *, s32 *, s32, s32);
void func_020d075c(s32, s32);
void func_020d819c(Obj *arg0, s32 arg1) {
    u8 buf[0x28];
    s32 tmp[3];
    s32 h;
    s32 v;
    Unk1 *p;

    h = func_020c8db4(-1);
    func_01ffdb08(h);
    switch (arg0->unk_28) {
        case 0:
            func_020c95bc(buf, h);
            func_020d0564((s32) arg0, (s32) arg0, buf, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            v      = func_020be240() + 0x2000;
            tmp[0] = 0;
            tmp[1] = 0x3000;
            tmp[2] = v;
            p      = (Unk1 *) func_020bc3c4();
            func_020ca7c8(buf, tmp, p->unk_70, h);
            func_020d0564((s32) arg0, (s32) arg0, buf, 0x80, 0x80, 0x40);
            break;
        default:
            break;
    }
    func_020d075c((s32) arg0, arg1);
}
