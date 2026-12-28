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
void *func_0208fe08(void);
void func_0208fd44(void *, void *);
void func_0208fd88(void *, void *);
void *func_02090300(void *, s32, s32);
void func_02090040(void *, s32);
void func_02090034(void *, void *);
void *func_0208ea64(s32);
void *func_0203cfec(void *);
extern void func_0201f228(void);
extern void func_020397a4(void);
#pragma opt_strength_reduction off
void func_0203d3ec(void *arg0, void *arg1) {
    void *ctx;
    Unk1 *obj;
    Obj *base;
    s16 i;
    s32 zero;

    ctx = func_0208fe08();
    func_0208fd44(ctx, func_0201f228);
    func_0208fd88(arg1, ctx);
    zero = 0;
    for (i = 0; i < 3; i++) {
        base = (Obj *) data_02151e84;
        obj  = (Unk1 *) func_02090300(arg0, 0x8C, base->unk_7408);
        obj->unk_20 |= 8;
        obj->unk_84 = 0;
        obj->unk_86 = 0;
        func_0208fd44(obj, func_020397a4);
        func_02090040(obj, 8);
        func_02090034(obj, func_0208ea64(zero));
        obj->unk_88                               = i;
        base                                      = (Obj *) data_02151e84;
        *(void **) ((u8 *) base + i * 4 + 0x740C) = obj;
        base                                      = (Obj *) data_02151e84;
        func_0208fd88(arg1, (void *) *(s32 *) ((u8 *) base + i * 4 + 0x740C));
    }
    base           = (Obj *) data_02151e84;
    base->unk_7420 = (s32) func_0203cfec(arg0);
    base           = (Obj *) data_02151e84;
    func_0208fd88(arg1, (void *) base->unk_7420);
}
