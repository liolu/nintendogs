/* compiler: 1.2/base */
/* func_020b2f0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48bc;
    u8 unk_48c0[0x4];
    u32 unk_48c4;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
    u8 unk_30[0xd0];
    s16 unk_100;
} Obj;

extern u8 data_02158ec4[];
extern u8 data_0215bca8[];
extern BOOL func_020ad8e4(u8 *p);
extern BOOL func_020ab630(u8 *p);
extern u32 func_0210823c(void);
extern u32 func_020ad930(u8 *p, u32 a);
extern u32 func_020ad864(u8 *p, u32 a);
extern u32 func_02109280(void);
extern BOOL func_02093be0(void);
extern u32 func_02097b4c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern BOOL func_020ad7f8(u8 *p);
extern u32 func_020ada58(u8 *p);

void func_020b2fd8(Obj *p) {
    s32 b;
    Unk1 *g;

    switch (p->unk_2e) {
        case 0:
            func_020ad8e4((u8 *) p);
            return;
        case 1:
            b = func_020ab630((u8 *) p);
            if (b != 0) {
                return;
            }
            b = p->unk_2a;
            if (b == 1) {
                b = *(s32 *) (*(u8 **) &data_02158ec4 + 0xa4);
                if (b == 0) {
                    return;
                }
                p->unk_2a = 0;
                func_0210823c();
                return;
            }
            b = p->unk_100;
            if (b != 0) {
                return;
            }
            g = (Unk1 *) (*(u8 **) &data_0215bca8);
            if (g->unk_48bc == 1) {
                func_020ad930((u8 *) p, 4);
                func_020ad864((u8 *) p, 0);
                func_02109280();
                return;
            }
            switch (g->unk_48c4) {
                case 0:
                    break;
                case 1:
                    if (func_02093be0() == 0) {
                        p->unk_100 = 12;
                        return;
                    }
                    func_02097b4c(2, 0xc83, 0, 0, 0);
                    p->unk_2a = 1;
                    return;
                case 2:
                    p->unk_100 = 13;
                    return;
                case 3:
                    p->unk_100 = 14;
                    return;
                case 5:
                    p->unk_100 = 16;
                    return;
                case 4:
                    p->unk_100 = 17;
                    return;
            }
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            b = func_020ad7f8((u8 *) p);
            if (b == 0) {
                return;
            }
            func_020ada58((u8 *) p);
            return;
    }
}
