/* compiler: 1.2/base */
/* func_020a4b88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 data[0x13c];
} SubA;
typedef struct {
    u8 data[0x40];
} SubB;

typedef struct {
    u8 unk_00[6];
    s16 f6;
    u8 pad8[0x85c - 8];
    SubA a;          /* 0x85c */
    SubB b;          /* 0x998 */
} Obj;

typedef struct {
    u8 unk_00[0x30];
    Obj *obj;
} Mgr;

extern s16 func_021025ec(void);
extern void func_02104b2c(Obj *p, s16 a);
extern void func_021026f8(Obj *p, s16 a);
extern void func_02104bb8(Obj *p);
extern void func_02104ac0(Obj *p, s16 a);
extern void func_02103fb4(SubA *p, s16 a, s16 b);
extern void func_02103ea4(SubA *p, s16 a, s16 b);
extern void func_0209dbd4(u16 data, void *dest, u32 size);
extern void func_02103f00(SubA *p, s16 a, s16 b);
extern void func_02103e4c(SubB *p, s16 a, s16 b);
extern void func_02103d3c(SubB *p, s16 a, s16 b);
extern void func_02103d98(SubB *p, s16 a, s16 b);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0209dbd4(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

void func_020c7c8c(s16 param) {
    s16 idx;
    Obj *obj;
    s16 i;

    idx = func_021025ec();
    obj = ((Mgr *) data_021554a8)->obj;
    func_02104b2c(obj, param);
    obj->f6 = -1;
    func_021026f8(obj, idx);
    func_02104bb8(obj);
    func_02104ac0(obj, param);
    for (i = 0; i < 20; i++) {
        func_02103fb4(&obj->a, param, i);
        func_02103ea4(&obj->a, idx, i);
        MI_CpuClear16(&obj->a, sizeof(SubA));
        func_02103f00(&obj->a, param, i);
        func_02103e4c(&obj->b, param, i);
        func_02103d3c(&obj->b, idx, i);
        MI_CpuClear16(&obj->b, sizeof(SubB));
        func_02103d98(&obj->b, param, i);
    }
}
