/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02191368 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern s32 func_02004ecc(void *a, void *b, void *c);
extern void func_02063658(void *a, void *b, void *c);
extern s32 func_02034658(u8 *p);
extern void func_020399d8(u8 *p, u32 n);

static inline u32 SwapOld(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

u32 func_ov003_0218f408(u8 *param_1, u32 param_2) {
    s32 r4;
    u8 *Y;
    u32 a[3];
    Y          = *(u8 **) (*(u8 **) &data_0215ca54 + 0x1c);
    *(T12 *) a = *(T12 *) (Y + 48);
    func_02063658(a, param_1 + 672, a);
    r4 = func_02004ecc(a, param_1 + 420, param_1 + 396);
    SwapOld(param_2, (u8 *) (param_1 + 169));
    if (func_02034658(param_1) != 0) {
        return 1;
    }
    if (((Obj *) param_1)->unk_8d == 7) {
        switch (param_2) {
            case 0:
                if (r4 == 1) {
                    func_020399d8(param_1, 788);
                } else {
                    func_020399d8(param_1, 0x315);
                }
                return 1;
            case 1:
            case 2:
            case 3:
                if (r4 == 1) {
                    func_020399d8(param_1, 0x316);
                } else {
                    func_020399d8(param_1, 0x317);
                }
                return 1;
        }
    }
    func_020399d8(param_1, (s16) (r4 + (s32) (param_2 * 4 + 792)));
    return 1;
}
