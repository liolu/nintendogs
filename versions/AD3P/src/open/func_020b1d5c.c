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
extern u8 *func_020038b8(s32 arg0, s32 size);
extern void func_0205f050(char *buf, u32 len, const char *fmt, ...);
extern s32 func_0208c36c(char *arg0);
extern s32 func_02006be0(s32 arg0);
extern s32 func_02006bac(s32 arg0);
extern s32 func_02006b78(s32 arg0);
extern s32 func_02073db0(s32 arg0, s32 arg1);
s32 func_020b1d5c(s32 arg0, s32 arg1, s32 arg2) {
    char name[0x40];
    Obj *p;
    const char *prefix;
    const char *ext;
    s32 idx;

    p         = (Obj *) func_020038b8(arg0, 0x3C);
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

    ext    = data_021423d8;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_021423e0;
            break;
        case 1:
            prefix = data_021423f4;
            break;
        case 2:
            prefix = data_02142408;
            break;
    }
    idx = arg2 - 1;
    func_0205f050(name, 0x40, data_0214241c, prefix, idx, ext);
    p->unk_08 = func_02006be0(func_0208c36c(name));

    ext    = data_02142428;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_02142430;
            break;
        case 1:
            prefix = data_02142444;
            break;
        case 2:
            prefix = data_02142458;
            break;
    }
    func_0205f050(name, 0x40, data_0214246c, prefix, idx, ext);
    p->unk_0c = func_02006bac(func_0208c36c(name));

    ext    = data_02142478;
    prefix = 0;
    switch (arg1) {
        case 0:
            prefix = data_02142480;
            break;
        case 1:
            prefix = data_02142494;
            break;
        case 2:
            prefix = data_021424a8;
            break;
    }
    func_0205f050(name, 0x40, data_021424bc, prefix, idx, ext);
    p->unk_10 = func_02006b78(func_0208c36c(name));

    p->unk_14     = func_02073db0(p->unk_08, 0);
    p->unk_18     = 0x80000;
    p->unk_1c     = 0x52000;
    p->unk_20     = -0x100000;
    p->unk_24     = 0;
    p->unk_28     = func_02073db0(p->unk_08, 1);
    p->unk_2c     = 0x80000;
    p->unk_30     = 0x82000;
    p->unk_34     = 0x100000;
    p->unk_38     = 0;
    data_021592b0 = (u8 *) p;
    return (s32) (u8 *) p;
}
