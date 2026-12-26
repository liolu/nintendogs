#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x62];
    u16 unk_84;
    u16 unk_86;
    s16 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x7408];
    s32 unk_7408;
    u8 unk_740c[0x14];
    s32 unk_7420;
} Obj;
#pragma opt_strength_reduction off
void *func_020ca574(void);
void func_020ca4b0(void *, void *);
void func_020ca4f4(void *, void *);
void *func_020caa6c(void *, s32, s32);
void func_020ca7ac(void *, s32);
void func_020ca7a0(void *, void *);
void *func_020c91d0(s32);
void *func_02041bfc(void *);
extern void func_02024148(void);
extern void func_0203e3b4(void);
#pragma opt_strength_reduction off
void func_02041ffc(void *arg0, void *arg1) {
    void *ctx;
    Unk1 *obj;
    Obj *base;
    s16 i;
    s32 zero;

    ctx = func_020ca574();
    func_020ca4b0(ctx, func_02024148);
    func_020ca4f4(arg1, ctx);
    zero = 0;
    for (i = 0; i < 3; i++) {
        base = (Obj *) data_0214da84;
        obj  = (Unk1 *) func_020caa6c(arg0, 0x8C, base->unk_7408);
        obj->unk_20 |= 8;
        obj->unk_84 = 0;
        obj->unk_86 = 0;
        func_020ca4b0(obj, func_0203e3b4);
        func_020ca7ac(obj, 8);
        func_020ca7a0(obj, func_020c91d0(zero));
        obj->unk_88                               = i;
        base                                      = (Obj *) data_0214da84;
        *(void **) ((u8 *) base + i * 4 + 0x740C) = obj;
        base                                      = (Obj *) data_0214da84;
        func_020ca4f4(arg1, (void *) *(s32 *) ((u8 *) base + i * 4 + 0x740C));
    }
    base           = (Obj *) data_0214da84;
    base->unk_7420 = (s32) func_02041bfc(arg0);
    base           = (Obj *) data_0214da84;
    func_020ca4f4(arg1, (void *) base->unk_7420);
}
