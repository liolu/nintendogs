/* compiler: 1.2/base */
/* func_0212802c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern s16 func_02093f64(void);
extern void func_020964f4(Obj *p, s16 a);
extern void func_02094070(Obj *p, s16 a);
extern void func_02096580(Obj *p);
extern void func_02096488(Obj *p, s16 a);
extern void func_02095a0c(SubA *p, s16 a, s16 b);
extern void func_020958fc(SubA *p, s16 a, s16 b);
extern void func_02067fe0(u16 data, void *dest, u32 size);
extern void func_02095958(SubA *p, s16 a, s16 b);
extern void func_020958a4(SubB *p, s16 a, s16 b);
extern void func_02095794(SubB *p, s16 a, s16 b);
extern void func_020957f0(SubB *p, s16 a, s16 b);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_02067fe0(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

void func_020a5d7c(s16 param) {
    s16 idx;
    Obj *obj;
    s16 i;

    idx = func_02093f64();
    obj = ((Mgr *) data_0215ca34)->obj;
    func_020964f4(obj, param);
    obj->f6 = -1;
    func_02094070(obj, idx);
    func_02096580(obj);
    func_02096488(obj, param);
    for (i = 0; i < 20; i++) {
        func_02095a0c(&obj->a, param, i);
        func_020958fc(&obj->a, idx, i);
        MI_CpuClear16(&obj->a, sizeof(SubA));
        func_02095958(&obj->a, param, i);
        func_020958a4(&obj->b, param, i);
        func_02095794(&obj->b, idx, i);
        MI_CpuClear16(&obj->b, sizeof(SubB));
        func_020957f0(&obj->b, param, i);
    }
}
