#include "m2c.h"

typedef struct {
    u8 unk_00[0x70];
    s32 unk_70;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
} Obj;
s32 func_02110024(s32);
s32 func_01ffdb08(s32);
void func_0211082c(void *, s32);
void func_02117110(s32, s32, void *, s32, s32, s32);
s32 func_021054b0(void);
s8 *func_02103634(void);
void func_02111a38(void *, s32 *, s32, s32);
void func_02117308(s32, s32);
void func_0211ed60(Obj *arg0, s32 arg1) {
    u8 buf[0x28];
    s32 tmp[3];
    s32 h;
    s32 v;
    Unk1 *p;

    h = func_02110024(-1);
    func_01ffdb08(h);
    switch (arg0->unk_28) {
        case 0:
            func_0211082c(buf, h);
            func_02117110((s32) arg0, (s32) arg0, buf, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            v      = func_021054b0() + 0x2000;
            tmp[0] = 0;
            tmp[1] = 0x3000;
            tmp[2] = v;
            p      = (Unk1 *) func_02103634();
            func_02111a38(buf, tmp, p->unk_70, h);
            func_02117110((s32) arg0, (s32) arg0, buf, 0x80, 0x80, 0x40);
            break;
        default:
            break;
    }
    func_02117308((s32) arg0, arg1);
}
