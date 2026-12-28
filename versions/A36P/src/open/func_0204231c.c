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
void *func_0208f608(void);
void func_0208f544(void *, void *);
void func_0208f588(void *, void *);
void *func_0208fb00(void *, s32, s32);
void func_0208f840(void *, s32);
void func_0208f834(void *, void *);
void *func_0208e264(s32);
void *func_02041f1c(void *);
extern void func_02024158(void);
extern void func_0203e6d4(void);
#pragma opt_strength_reduction off
void func_0204231c(void *arg0, void *arg1) {
    void *ctx;
    Unk1 *obj;
    Obj *base;
    s16 i;
    s32 zero;

    ctx = func_0208f608();
    func_0208f544(ctx, func_02024158);
    func_0208f588(arg1, ctx);
    zero = 0;
    for (i = 0; i < 3; i++) {
        base = (Obj *) data_0214f464;
        obj  = (Unk1 *) func_0208fb00(arg0, 0x8C, base->unk_7408);
        obj->unk_20 |= 8;
        obj->unk_84 = 0;
        obj->unk_86 = 0;
        func_0208f544(obj, func_0203e6d4);
        func_0208f840(obj, 8);
        func_0208f834(obj, func_0208e264(zero));
        obj->unk_88                               = i;
        base                                      = (Obj *) data_0214f464;
        *(void **) ((u8 *) base + i * 4 + 0x740C) = obj;
        base                                      = (Obj *) data_0214f464;
        func_0208f588(arg1, (void *) *(s32 *) ((u8 *) base + i * 4 + 0x740C));
    }
    base           = (Obj *) data_0214f464;
    base->unk_7420 = (s32) func_02041f1c(arg0);
    base           = (Obj *) data_0214f464;
    func_0208f588(arg1, (void *) base->unk_7420);
}
