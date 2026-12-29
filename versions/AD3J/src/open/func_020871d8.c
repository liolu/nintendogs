#include "m2c.h"

typedef struct {
    u8 unk_00[0x70];
    s32 unk_70;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
} Obj;
s32 func_020780a4(s32);
s32 func_01ffda04(s32);
void func_020788ac(void *, s32);
void func_0207f158(s32, s32, void *, s32, s32, s32);
s32 func_0206d960(void);
s8 *func_0206baec(void);
void func_02079ab8(void *, s32 *, s32, s32);
void func_0207f350(s32, s32);
void func_020871d8(Obj *arg0, s32 arg1) {
    u8 buf[0x28];
    s32 tmp[3];
    s32 h;
    s32 v;
    Unk1 *p;

    h = func_020780a4(-1);
    func_01ffda04(h);
    switch (arg0->unk_28) {
        case 0:
            func_020788ac(buf, h);
            func_0207f158((s32) arg0, (s32) arg0, buf, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            v      = func_0206d960() + 0x2000;
            tmp[0] = 0;
            tmp[1] = 0x3000;
            tmp[2] = v;
            p      = (Unk1 *) func_0206baec();
            func_02079ab8(buf, tmp, p->unk_70, h);
            func_0207f158((s32) arg0, (s32) arg0, buf, 0x80, 0x80, 0x40);
            break;
        default:
            break;
    }
    func_0207f350((s32) arg0, arg1);
}
