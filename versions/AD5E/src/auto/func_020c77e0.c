/* compiler: 1.2/base -pragma "opt_propagation off" */
#include "ctx.h"

#include "globals.h"

extern u32 data_02140d84[];
extern u8 data_02141020[];
extern u8 data_02141030[];

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x2];
    u32 unk_0c;
} Obj;

typedef struct {
    u8 unk_00[8];
    u16 idx;
} Glob;

extern u32 data_02140d60[];

extern void func_0205ece8(void *buf, u32 size, void *p, u32 v, ...);
extern s32 func_0208831c(void *st);
extern s32 func_02087fcc(void *st, void *buf);
extern void *func_02003850(int p, u32 n, u32 align);
extern u32 func_02087e70(void *a, void *b, u32 c);
extern s32 func_0207e154(void *a, void *b, void *c);
extern void func_02087f84(void *st);

void func_020c77e0(int param_1, u32 idx) {
    u32 buf[16];
    u32 st[17];
    u32 r4v;
    u32 r5v;
    u8 *p;
    u8 *q;
    u8 *res;
    s32 sz;
    s32 zz;

    ((Obj *) data_02158ae8)->unk_08 = idx;
    r4v                             = data_02140d84[idx];
    zz                              = 0;
    if (zz != 0) {
        func_0205ece8(buf, 0x40, data_02141020, zz, r4v);
    } else {
        func_0205ece8(buf, 0x40, data_02141030, r4v);
    }
    r5v = data_02140d60[idx];
    res = 0;
    func_0208831c(st);
    if (func_02087fcc(st, buf) != 0) {
        sz = st[9] - st[8];
        p  = func_02003850(param_1, ((sz + 15) & 0xfffffff0) + 0x60, 16);
        if (p != 0) {
            q = p + 0x60;
            if (func_02087e70(st, q, sz) == sz) {
                if (func_0207e154(p, (void *) r5v, q) != 0) {
                    res = p;
                }
            }
        }
        func_02087f84(st);
    }
    ((Obj *) data_02158ae8)->unk_0c = (u32) res;
}
