/* compiler: 1.2/base */
/* func_0212650c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern s16 func_020b9b3c(void);
extern void func_020bc194(Obj *p, s16 a);
extern void func_020b9c48(Obj *p, s16 a);
extern void func_020bc220(Obj *p);
extern void func_020bc128(Obj *p, s16 a);
extern void func_020bb6ac(SubA *p, s16 a, s16 b);
extern void func_020bb59c(SubA *p, s16 a, s16 b);
extern void func_0206cf80(u16 data, void *dest, u32 size);
extern void func_020bb5f8(SubA *p, s16 a, s16 b);
extern void func_020bb544(SubB *p, s16 a, s16 b);
extern void func_020bb434(SubB *p, s16 a, s16 b);
extern void func_020bb490(SubB *p, s16 a, s16 b);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206cf80(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

void func_020c1db4(s16 param) {
    s16 idx;
    Obj *obj;
    s16 i;

    idx = func_020b9b3c();
    obj = ((Mgr *) data_0215b874)->obj;
    func_020bc194(obj, param);
    obj->f6 = -1;
    func_020b9c48(obj, idx);
    func_020bc220(obj);
    func_020bc128(obj, param);
    for (i = 0; i < 20; i++) {
        func_020bb6ac(&obj->a, param, i);
        func_020bb59c(&obj->a, idx, i);
        MI_CpuClear16(&obj->a, sizeof(SubA));
        func_020bb5f8(&obj->a, param, i);
        func_020bb544(&obj->b, param, i);
        func_020bb434(&obj->b, idx, i);
        MI_CpuClear16(&obj->b, sizeof(SubB));
        func_020bb490(&obj->b, param, i);
    }
}
