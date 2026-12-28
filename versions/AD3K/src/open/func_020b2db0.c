#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Obj;
extern u8 *func_020869ec(s32 arg0, s32 size);
extern void func_0205a120(char *buf, u32 len, const char *fmt, ...);
extern s32 func_0208cee4(char *arg0);
extern s32 func_02089d14(s32 arg0);
extern s32 func_02089ce0(s32 arg0);
extern s32 func_02089cac(s32 arg0);
extern s32 func_0206ee00(s32 arg0, s32 arg1);
s32 func_020b2db0(s32 arg0, s32 arg1, s32 arg2) {
    char name[0x40];
    Obj *p;
    const char *prefix;
    const char *ext;
    s32 idx;

    p         = (Obj *) func_020869ec(arg0, 0x3C);
    p->unk_00 = 0;
    p->unk_02 = arg1;
    p->unk_04 = 0;
    p->unk_08 = 0;
    p->unk_0c = 0;
    p->unk_10 = 0;
    p->unk_14 = 0;
    p->unk_18 = 0;
    p->unk_1c = 0;
    p->unk_28 = 0;
    p->unk_2c = 0;
    p->unk_30 = 0;

    ext    = data_02144708;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_02144710;
            break;
        case 1:
            prefix = data_02144724;
            break;
        case 2:
            prefix = data_02144738;
            break;
    }
    idx = arg2 - 1;
    func_0205a120(name, 0x40, data_0214474c, prefix, idx, ext);
    p->unk_08 = func_02089d14(func_0208cee4(name));

    ext    = data_02144758;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_02144760;
            break;
        case 1:
            prefix = data_02144774;
            break;
        case 2:
            prefix = data_02144788;
            break;
    }
    func_0205a120(name, 0x40, data_0214479c, prefix, idx, ext);
    p->unk_0c = func_02089ce0(func_0208cee4(name));

    ext    = data_021447a8;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_021447b0;
            break;
        case 1:
            prefix = data_021447c4;
            break;
        case 2:
            prefix = data_021447d8;
            break;
    }
    func_0205a120(name, 0x40, data_021447ec, prefix, idx, ext);
    p->unk_10 = func_02089cac(func_0208cee4(name));

    p->unk_14     = func_0206ee00(p->unk_08, 0);
    p->unk_18     = 0x80000;
    p->unk_1c     = 0x52000;
    p->unk_20     = -0x100000;
    p->unk_24     = 0;
    p->unk_28     = func_0206ee00(p->unk_08, 1);
    p->unk_2c     = 0x80000;
    p->unk_30     = 0x82000;
    p->unk_34     = 0x100000;
    p->unk_38     = 0;
    data_0215ca5c = (u8 *) p;
    return (s32) (u8 *) p;
}
