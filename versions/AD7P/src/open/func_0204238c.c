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
void *func_0208f55c(void);
void func_0208f498(void *, void *);
void func_0208f4dc(void *, void *);
void *func_0208fa54(void *, s32, s32);
void func_0208f794(void *, s32);
void func_0208f788(void *, void *);
void *func_0208e1b8(s32);
void *func_02041f8c(void *);
extern void func_020241c8(void);
extern void func_0203e744(void);
#pragma opt_strength_reduction off
void func_0204238c(void *arg0, void *arg1) {
    void *ctx;
    Unk1 *obj;
    Obj *base;
    s16 i;
    s32 zero;

    ctx = func_0208f55c();
    func_0208f498(ctx, func_020241c8);
    func_0208f4dc(arg1, ctx);
    zero = 0;
    for (i = 0; i < 3; i++) {
        base = (Obj *) data_0214fc88;
        obj  = (Unk1 *) func_0208fa54(arg0, 0x8C, base->unk_7408);
        obj->unk_20 |= 8;
        obj->unk_84 = 0;
        obj->unk_86 = 0;
        func_0208f498(obj, func_0203e744);
        func_0208f794(obj, 8);
        func_0208f788(obj, func_0208e1b8(zero));
        obj->unk_88                               = i;
        base                                      = (Obj *) data_0214fc88;
        *(void **) ((u8 *) base + i * 4 + 0x740C) = obj;
        base                                      = (Obj *) data_0214fc88;
        func_0208f4dc(arg1, (void *) *(s32 *) ((u8 *) base + i * 4 + 0x740C));
    }
    base           = (Obj *) data_0214fc88;
    base->unk_7420 = (s32) func_02041f8c(arg0);
    base           = (Obj *) data_0214fc88;
    func_0208f4dc(arg1, (void *) base->unk_7420);
}
