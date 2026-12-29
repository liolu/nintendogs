/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02189044 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa6];
    s8 unk_8d;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern s32 func_020136c8(void *a, void *b, void *c);
extern void func_0209924c(void *a, void *b, void *c);
extern s32 func_020429b0(u8 *p);
extern void func_02047c30(u8 *p, u32 n);

static inline u32 SwapOld(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

u32 func_ov002_021870e4(u8 *param_1, u32 param_2) {
    s32 r4;
    u8 *Y;
    u32 a[3];
    Y          = *(u8 **) (*(u8 **) &data_021554c8 + 0x1c);
    *(T12 *) a = *(T12 *) (Y + 48);
    func_0209924c(a, param_1 + 672, a);
    r4 = func_020136c8(a, param_1 + 420, param_1 + 396);
    SwapOld(param_2, (u8 *) (param_1 + 0xc1));
    if (func_020429b0(param_1) != 0) {
        return 1;
    }
    if (((Obj *) param_1)->unk_8d == 7) {
        switch (param_2) {
            case 0:
                if (r4 == 1) {
                    func_02047c30(param_1, 788);
                } else {
                    func_02047c30(param_1, 0x315);
                }
                return 1;
            case 1:
            case 2:
            case 3:
                if (r4 == 1) {
                    func_02047c30(param_1, 0x316);
                } else {
                    func_02047c30(param_1, 0x317);
                }
                return 1;
        }
    }
    func_02047c30(param_1, (s16) (r4 + (s32) (param_2 * 4 + 792)));
    return 1;
}
