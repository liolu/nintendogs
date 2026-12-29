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
extern u8 *func_02003844(s32 arg0, s32 size);
extern void func_0208e568(char *buf, u32 len, const char *fmt, ...);
extern s32 func_020fc380(char *arg0);
extern s32 func_02006b6c(s32 arg0);
extern s32 func_02006b38(s32 arg0);
extern s32 func_02006b04(s32 arg0);
extern s32 func_020a4990(s32 arg0, s32 arg1);
s32 func_020d4740(s32 arg0, s32 arg1, s32 arg2) {
    char name[0x40];
    Obj *p;
    const char *prefix;
    const char *ext;
    s32 idx;

    p         = (Obj *) func_02003844(arg0, 0x3C);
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

    ext    = data_0213e098;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_0213e0a0;
            break;
        case 1:
            prefix = data_0213e0b4;
            break;
        case 2:
            prefix = data_0213e0c8;
            break;
    }
    idx = arg2 - 1;
    func_0208e568(name, 0x40, data_0213e0dc, prefix, idx, ext);
    p->unk_08 = func_02006b6c(func_020fc380(name));

    ext    = data_0213e0e8;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_0213e0f0;
            break;
        case 1:
            prefix = data_0213e104;
            break;
        case 2:
            prefix = data_0213e118;
            break;
    }
    func_0208e568(name, 0x40, data_0213e12c, prefix, idx, ext);
    p->unk_0c = func_02006b38(func_020fc380(name));

    ext    = data_0213e138;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_0213e140;
            break;
        case 1:
            prefix = data_0213e154;
            break;
        case 2:
            prefix = data_0213e168;
            break;
    }
    func_0208e568(name, 0x40, data_0213e17c, prefix, idx, ext);
    p->unk_10 = func_02006b04(func_020fc380(name));

    p->unk_14     = func_020a4990(p->unk_08, 0);
    p->unk_18     = 0x80000;
    p->unk_1c     = 0x52000;
    p->unk_20     = -0x100000;
    p->unk_24     = 0;
    p->unk_28     = func_020a4990(p->unk_08, 1);
    p->unk_2c     = 0x80000;
    p->unk_30     = 0x82000;
    p->unk_34     = 0x100000;
    p->unk_38     = 0;
    data_021554d0 = (u8 *) p;
    return (s32) (u8 *) p;
}
