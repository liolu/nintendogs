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
extern u8 *func_02003928(s32 arg0, s32 size);
extern void func_0205f0c0(char *buf, u32 len, const char *fmt, ...);
extern s32 func_020b3090(char *arg0);
extern s32 func_02006c50(s32 arg0);
extern s32 func_02006c1c(s32 arg0);
extern s32 func_02006be8(s32 arg0);
extern s32 func_02073da0(s32 arg0, s32 arg1);
s32 func_020cede8(s32 arg0, s32 arg1, s32 arg2) {
    char name[0x40];
    Obj *p;
    const char *prefix;
    const char *ext;
    s32 idx;

    p         = (Obj *) func_02003928(arg0, 0x3C);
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

    ext    = data_02144c44;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_02144c4c;
            break;
        case 1:
            prefix = data_02144c60;
            break;
        case 2:
            prefix = data_02144c74;
            break;
    }
    idx = arg2 - 1;
    func_0205f0c0(name, 0x40, data_02144c88, prefix, idx, ext);
    p->unk_08 = func_02006c50(func_020b3090(name));

    ext    = data_02144c94;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_02144c9c;
            break;
        case 1:
            prefix = data_02144cb0;
            break;
        case 2:
            prefix = data_02144cc4;
            break;
    }
    func_0205f0c0(name, 0x40, data_02144cd8, prefix, idx, ext);
    p->unk_0c = func_02006c1c(func_020b3090(name));

    ext    = data_02144ce4;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_02144cec;
            break;
        case 1:
            prefix = data_02144d00;
            break;
        case 2:
            prefix = data_02144d14;
            break;
    }
    func_0205f0c0(name, 0x40, data_02144d28, prefix, idx, ext);
    p->unk_10 = func_02006be8(func_020b3090(name));

    p->unk_14     = func_02073da0(p->unk_08, 0);
    p->unk_18     = 0x80000;
    p->unk_1c     = 0x52000;
    p->unk_20     = -0x100000;
    p->unk_24     = 0;
    p->unk_28     = func_02073da0(p->unk_08, 1);
    p->unk_2c     = 0x80000;
    p->unk_30     = 0x82000;
    p->unk_34     = 0x100000;
    p->unk_38     = 0;
    data_0215b89c = (u8 *) p;
    return (s32) (u8 *) p;
}
