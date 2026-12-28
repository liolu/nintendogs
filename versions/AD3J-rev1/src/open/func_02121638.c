#include "m2c.h"

typedef struct {
    u8 unk_00[0x70];
    s32 unk_70;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
} Obj;
s32 func_02112904(s32);
s32 func_01ffda04(s32);
void func_0211310c(void *, s32);
void func_021199f0(s32, s32, void *, s32, s32, s32);
s32 func_021081c0(void);
s8 *func_02106344(void);
void func_02114318(void *, s32 *, s32, s32);
void func_02119be8(s32, s32);
void func_02121638(Obj *arg0, s32 arg1) {
    u8 buf[0x28];
    s32 tmp[3];
    s32 h;
    s32 v;
    Unk1 *p;

    h = func_02112904(-1);
    func_01ffda04(h);
    switch (arg0->unk_28) {
        case 0:
            func_0211310c(buf, h);
            func_021199f0((s32) arg0, (s32) arg0, buf, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            v      = func_021081c0() + 0x2000;
            tmp[0] = 0;
            tmp[1] = 0x3000;
            tmp[2] = v;
            p      = (Unk1 *) func_02106344();
            func_02114318(buf, tmp, p->unk_70, h);
            func_021199f0((s32) arg0, (s32) arg0, buf, 0x80, 0x80, 0x40);
            break;
        default:
            break;
    }
    func_02119be8((s32) arg0, arg1);
}
