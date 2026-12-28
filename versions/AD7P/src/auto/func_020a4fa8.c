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

extern s16 func_02092fa8(void);
extern void func_020955ec(Obj *p, s16 a);
extern void func_020930b4(Obj *p, s16 a);
extern void func_02095678(Obj *p);
extern void func_02095580(Obj *p, s16 a);
extern void func_02094b04(SubA *p, s16 a, s16 b);
extern void func_020949f4(SubA *p, s16 a, s16 b);
extern void func_0206cf80(u16 data, void *dest, u32 size);
extern void func_02094a50(SubA *p, s16 a, s16 b);
extern void func_0209499c(SubB *p, s16 a, s16 b);
extern void func_0209488c(SubB *p, s16 a, s16 b);
extern void func_020948e8(SubB *p, s16 a, s16 b);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206cf80(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

void func_020a4fa8(s16 param) {
    s16 idx;
    Obj *obj;
    s16 i;

    idx = func_02092fa8();
    obj = ((Mgr *) data_02159b0c)->obj;
    func_020955ec(obj, param);
    obj->f6 = -1;
    func_020930b4(obj, idx);
    func_02095678(obj);
    func_02095580(obj, param);
    for (i = 0; i < 20; i++) {
        func_02094b04(&obj->a, param, i);
        func_020949f4(&obj->a, idx, i);
        MI_CpuClear16(&obj->a, sizeof(SubA));
        func_02094a50(&obj->a, param, i);
        func_0209499c(&obj->b, param, i);
        func_0209488c(&obj->b, idx, i);
        MI_CpuClear16(&obj->b, sizeof(SubB));
        func_020948e8(&obj->b, param, i);
    }
}
