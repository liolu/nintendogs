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
extern u8 *func_020038a8(s32 arg0, s32 size);
extern void func_0205ece8(char *buf, u32 len, const char *fmt, ...);
extern s32 func_020c7790(char *arg0);
extern s32 func_02006bd0(s32 arg0);
extern s32 func_02006b9c(s32 arg0);
extern s32 func_02006b68(s32 arg0);
extern s32 func_02073918(s32 arg0, s32 arg1);
extern void *data_0215a06c;
s32 func_0211b194(s32 arg0, s32 arg1, s32 arg2) {
    char name[0x40];
    Obj *p;
    const char *prefix;
    const char *ext;
    s32 idx;

    p                   = (Obj *) func_020038a8(arg0, 0x3C);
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

    ext    = data_0214c9b0;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_0214c9b8;
            break;
        case 1:
            prefix = data_0214c9cc;
            break;
        case 2:
            prefix = data_0214c9e0;
            break;
    }
    idx = arg2 - 1;
    func_0205ece8(name, 0x40, data_0214c9f4, prefix, idx, ext);
    p->unk_08 = func_02006bd0(func_020c7790(name));

    ext    = data_0214ca00;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_0214ca08;
            break;
        case 1:
            prefix = data_0214ca1c;
            break;
        case 2:
            prefix = data_0214ca30;
            break;
    }
    func_0205ece8(name, 0x40, data_0214ca44, prefix, idx, ext);
    p->unk_0c = func_02006b9c(func_020c7790(name));

    ext    = data_0214ca50;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_0214ca58;
            break;
        case 1:
            prefix = data_0214ca6c;
            break;
        case 2:
            prefix = data_0214ca80;
            break;
    }
    func_0205ece8(name, 0x40, data_0214ca94, prefix, idx, ext);
    p->unk_10 = func_02006b68(func_020c7790(name));

    p->unk_14 = func_02073918(p->unk_08, 0);
    p->unk_18 = 0x80000;
    p->unk_1c = 0x52000;
    p->unk_20 = -0x100000;
    p->unk_24 = 0;
    p->unk_28 = func_02073918(p->unk_08, 1);
    p->unk_2c = 0x80000;
    p->unk_30 = 0x82000;
    p->unk_34 = 0x100000;
    p->unk_38 = 0;
    data_0215a06c       = (u8 *) p;
    return (s32) (u8 *) p;
}
